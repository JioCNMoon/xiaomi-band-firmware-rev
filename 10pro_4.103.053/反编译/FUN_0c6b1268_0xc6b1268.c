// FUN_0c6b1268 @ 0xc6b1268  (thumb)

void FUN_0c6b1268(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined1 uStack_37;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ushort uStack_28;
  undefined4 uStack_24;
  
  puVar1 = (undefined4 *)func_0x0c597408();
  uVar2 = func_0x0c5976f0(param_1);
  if ((((puVar1 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar1, piVar5 != (int *)0x0)) &&
      (iVar4 = puVar1[1], iVar4 != 0)) && (*(int *)(iVar4 + 8) != 0)) {
    FUN_0ca4ef40(6,0,0x2cc68e00,0x2cc68e54,0x2cdd06bc,*(undefined4 *)(*(int *)(iVar4 + 8) + 4),
                 *(undefined4 *)(iVar4 + 0xc));
    *(undefined1 *)(puVar1 + 2) = 1;
    func_0x0c5964b8(uVar2,2);
    uStack_4c = CONCAT13(uStack_4c._3_1_,0x140000);
    uStack_4c = CONCAT22(uStack_4c._2_2_,0x1414);
    func_0x0c5964d0(uVar2,uStack_4c,0);
    iVar3 = FUN_0c8753fc(uVar2);
    if (iVar3 != 0) {
      uVar2 = FUN_0ca41974(0x2cc68e3c);
      func_0x0c595c20(iVar3,uVar2);
      func_0x0c5966a0(iVar3,0x808080,0);
    }
    func_0x0c595e00(&uStack_38,0,0x20);
    uStack_2c = *(undefined4 *)(iVar4 + 0xc);
    iStack_34 = piVar5[8];
    uStack_24 = *(undefined4 *)(iVar4 + 1);
    uStack_30 = *(undefined4 *)(*(int *)(iVar4 + 8) + 4);
    uStack_38 = (undefined1)*(undefined2 *)((int)piVar5 + 0x1e);
    uStack_37 = (undefined1)(short)piVar5[7];
    piStack_40 = &iStack_34;
    uStack_3c = 0;
    uStack_28 = (ushort)*(byte *)(*(int *)(iVar4 + 8) + 0x15);
    uStack_44 = 1;
    (**(code **)(*piVar5 + 0x60))(*piVar5,&uStack_44);
    (**(code **)(*piVar5 + 0x2c))();
  }
  return;
}


