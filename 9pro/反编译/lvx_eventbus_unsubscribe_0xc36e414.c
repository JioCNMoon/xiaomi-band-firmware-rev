// lvx_eventbus_unsubscribe @ 0xc36e414  (thumb)

undefined8
lvx_eventbus_unsubscribe
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 *param_6)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr7;
  
  coprocessor_moveto(0xc,3,3,param_3,in_cr3,in_cr3);
  coprocessor_storelong(0xc,in_cr2,param_1 + -0x1cc);
  coprocessor_moveto(0xc,4,3,param_3,in_cr7,in_cr3);
  uVar3 = *param_6;
  uVar4 = param_6[1];
  iVar1 = FUN_0c36e330();
  piVar5 = *(int **)(iVar1 + 0x30);
  if (piVar5 != (int *)0x0) {
    puVar2 = (undefined1 *)func_0x0c4916d8(8);
    *(undefined4 *)(puVar2 + 4) = 0;
    *puVar2 = 2;
    iVar1 = (**(code **)(*piVar5 + 0xa0))
                      (piVar5,0x2c6a3946,puVar2,*(code **)(*piVar5 + 0xa0),uVar3,uVar4);
    func_0x0c4908d4(puVar2,8);
    if (iVar1 == 0) {
      uVar3 = 1;
      goto LAB_0c36e464;
    }
  }
  uVar3 = 0;
LAB_0c36e464:
  return CONCAT44(1,uVar3);
}


