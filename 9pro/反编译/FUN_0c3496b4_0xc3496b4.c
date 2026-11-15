//  @ 0xc3496b4  (thumb)

undefined4 FUN_0c3496b4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined4 *puVar7;
  int unaff_r7;
  
  uVar5 = (uint)*(byte *)(unaff_r7 + 0x15);
  *(char *)(unaff_r4 + param_1) = (char)param_1;
  if (iRam200d55f0 == 0) {
    uRam200d560c = func_0x0c33995c();
    iRam200d55f0 = FUN_0c3418c4();
  }
  while (iVar1 = func_0x0c45eba4(param_2,uVar5,0x2c65c268,0x200ad578,0,1), iVar1 != -1) {
    if (iVar1 == 0x68) goto LAB_0c34971e;
  }
  if (param_2 < 2) goto LAB_0c34970e;
  puVar7 = (undefined4 *)0x2c705420;
  iVar1 = -1;
  do {
    uVar4 = *(undefined4 *)(uVar5 + 4);
    uVar6 = *puVar7;
    uVar2 = func_0x0c434888(uVar4);
    iVar3 = func_0x0c066608(uVar6,uVar4,uVar2);
    if ((iVar3 == 0) && ((code *)puVar7[1] != (code *)0x0)) {
      iVar1 = (*(code *)puVar7[1])(param_1,param_2 + -2,uVar5 + 8);
    }
    puVar7 = puVar7 + 3;
  } while (puVar7 != (undefined4 *)0x2c7054ec);
  if (iVar1 < 0) {
LAB_0c34970e:
    func_0x0c06a09c(0x2c7035cd,*(undefined4 *)(uVar5 + 4));
LAB_0c34971e:
    FUN_0c34968c();
  }
  return 0;
}


