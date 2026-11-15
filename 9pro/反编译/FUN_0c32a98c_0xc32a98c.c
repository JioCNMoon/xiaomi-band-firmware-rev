//  @ 0xc32a98c  (thumb)

undefined2 * FUN_0c32a98c(undefined4 param_1,uint param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  
  iVar3 = FUN_0c3288cc();
  if (iVar3 == 0) {
    iVar3 = func_0x0c30e954(0x30);
    *(undefined1 *)(iVar3 + 0x2e) = 3;
    uVar2 = FUN_0c3270f4(1,&UNK_0c3a72b1);
    *(undefined2 *)(iVar3 + 0x28) = uVar2;
    func_0x0c4349f0(iVar3 + 0x20,param_1,8);
    func_0x0c30e976(*piRam200d513c,iVar3);
  }
  puVar4 = (undefined2 *)func_0x0c30e954(0x14);
  *(undefined1 *)((int)puVar4 + 9) = 1;
  *puVar4 = *(undefined2 *)(iVar3 + 0x28);
  uVar2 = FUN_0c3270f4(1,&UNK_0c3a72d5);
  if ((param_2 & 0x80) == 0) {
    uVar5 = 0x17;
  }
  else {
    uVar5 = 0x30;
  }
  puVar4[2] = uVar5;
  if (param_2 == 1) {
    uVar5 = 0xffff;
  }
  puVar4[1] = uVar2;
  if (param_2 == 1) {
    puVar4[7] = uVar5;
  }
  piVar1 = piRam200d513c;
  *(char *)(puVar4 + 5) = (char)param_2;
  func_0x0c30e976(*piVar1 + 8,puVar4);
  FUN_0c32a884(iVar3,puVar4,0xcb,0,0);
  return puVar4;
}


