// FUN_0c329090 @ 0xc329090  (thumb)

void FUN_0c329090(undefined2 param_1,undefined4 param_2,undefined4 param_3,ushort *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uStack_52;
  undefined4 auStack_50 [3];
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  uint uStack_40;
  undefined1 auStack_3c [16];
  undefined1 uStack_2c;
  
  uStack_52 = param_1;
  if ((pcRam200d527c != (code *)0x0) &&
     (iVar1 = FUN_0c312630(0x200d5160,0xe,2,&uStack_52), iVar1 != 0)) {
    iVar2 = FUN_0c46a12c(*(undefined4 *)(iVar1 + 0x18),*param_4);
    func_0x0c4349c0(&uStack_40,0,0x20);
    if (iVar2 != 0) {
      puVar5 = auStack_50;
      puVar6 = (undefined4 *)0x2c6f80c8;
      puVar7 = puVar5;
      do {
        uVar3 = *puVar6;
        uVar4 = puVar6[1];
        puVar6 = puVar6 + 2;
        *puVar7 = uVar3;
        puVar7[1] = uVar4;
        puVar7 = puVar7 + 2;
      } while (puVar6 != (undefined4 *)0x2c6f80d8);
      if (*(char *)(iVar2 + 4) == '\x04') {
        uStack_41 = *(undefined1 *)(iVar2 + 0xb);
        uStack_42 = (undefined1)*(undefined2 *)(iVar2 + 10);
        uStack_43 = (undefined1)((uint)*(undefined4 *)(iVar2 + 8) >> 8);
        uStack_44 = (undefined1)*(undefined4 *)(iVar2 + 8);
      }
      else {
        puVar5 = (undefined4 *)(iVar2 + 5);
      }
      func_0x0c4349f0(auStack_3c,puVar5,0x10);
    }
    uStack_2c = 3;
    uStack_40 = (uint)*param_4;
    (*pcRam200d527c)(iVar1,&uStack_40,(int)param_4 + 7,param_4[1]);
  }
  FUN_0c070790(param_4);
  return;
}


