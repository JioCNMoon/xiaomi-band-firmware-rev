// FUN_0ca36d18 @ 0xca36d18  (thumb)

undefined4 FUN_0ca36d18(int param_1,int param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 uStack_41;
  undefined1 auStack_40 [5];
  byte bStack_3b;
  undefined1 auStack_30 [5];
  byte bStack_2b;
  
  if (iRam2012e19c == 0) {
    iRam2012e19c = 1;
    uRam2012e18c = 0xffffffff;
    uRam2012e190 = 0xffffffff;
    uRam2012e194 = 0xffffffff;
    uRam2012e198 = 0xffffffff;
  }
  *param_4 = 0;
  if (*(int *)(param_1 + 0x30) == 0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    puVar3 = &uStack_41;
  }
  (**(code **)(param_1 + 0x8c))
            (param_1,param_2 * *(int *)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 200),auStack_40,
             0x10,puVar3);
  if (*(int *)(param_1 + 0x30) == 0) {
    (**(code **)(param_1 + 0x8c))();
  }
  else {
    (**(code **)(param_1 + 0x8c))
              (param_1,*(int *)(param_1 + 0xc) * param_2 + 1,0,*(undefined4 *)(param_1 + 200),
               auStack_30,0x10,&uStack_41);
  }
  iVar1 = FUN_0ca3ae70(bStack_3b & bStack_2b);
  if (iVar1 < 7) {
    uVar2 = 9;
  }
  else {
    iVar1 = FUN_0ca4ed90(0x2012e18c,auStack_40,0x10);
    if (iVar1 == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
  }
  *param_3 = uVar2;
  return 1;
}


