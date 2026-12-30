// FUN_0c11d5f4 @ 0xc11d5f4  (thumb)

undefined4 FUN_0c11d5f4(int param_1,int param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 uStack_39;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [5];
  byte bStack_23;
  
  if (iRam200eefe4 == 0) {
    iRam200eefe4 = 1;
    iRam200eefd4 = -1;
    iRam200eefd8 = -1;
    iRam200eefdc = -1;
    iRam200eefe0 = -1;
  }
  *param_4 = 0;
  if (*(int *)(param_1 + 0x28) == 0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    puVar3 = &uStack_39;
  }
  (**(code **)(param_1 + 0x84))
            (param_1,param_2 * *(int *)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 0xc0),&iStack_38,
             0x10,puVar3);
  if (*(int *)(param_1 + 0x28) == 0) {
    (**(code **)(param_1 + 0x84))(param_1);
  }
  else {
    (**(code **)(param_1 + 0x84))
              (param_1,*(int *)(param_1 + 0xc) * param_2 + 1,0,*(undefined4 *)(param_1 + 0xc0),
               auStack_28,0x10,&uStack_39);
  }
  iVar1 = FUN_0c121604(uStack_34._1_1_ & bStack_23);
  if (iVar1 < 7) {
    uVar2 = 9;
  }
  else if ((((iRam200eefd4 == iStack_38) && (iRam200eefd8 == uStack_34)) &&
           (iRam200eefdc == iStack_30)) && (iRam200eefe0 == iStack_2c)) {
    uVar2 = 3;
  }
  else {
    uVar2 = 2;
  }
  *param_3 = uVar2;
  return 1;
}


