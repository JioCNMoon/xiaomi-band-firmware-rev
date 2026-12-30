// FUN_0c39bc5c @ 0xc39bc5c  (thumb)

int FUN_0c39bc5c(undefined4 param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  longlong lVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_2 == 0x49) {
    uVar3 = 0x6f;
  }
  else {
    uVar3 = 0;
  }
  iVar1 = FUN_0c11129c(param_1,param_3,0x18);
  if (iVar1 == 0x18) {
    iVar1 = 0;
  }
  else {
    *(undefined1 *)(param_3 + 1) = 1;
    *param_3 = 0x4955;
    *(undefined1 *)(param_3 + 8) = 1;
    *(undefined4 *)(param_3 + 6) = 0;
    *(char *)((int)param_3 + 3) = (char)param_2;
    *(undefined4 *)(param_3 + 2) = 0;
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 10) = 0;
    *(undefined1 *)((int)param_3 + 0x11) = 0;
    *(undefined1 *)(param_3 + 9) = 0;
    *(undefined1 *)((int)param_3 + 0x13) = 0;
    param_3[7] = uVar3;
    FUN_0c36f560();
    uVar2 = FUN_0c36f580();
    *(undefined4 *)(param_3 + 2) = uVar2;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0c141fe0(0,&uStack_30);
    *(undefined4 *)(param_3 + 4) = uStack_30;
    lVar4 = FUN_0c110524(param_1,uStack_30,0,0,0);
    if (lVar4 == 0) {
      iVar1 = FUN_0c112640(param_1,param_3,0x18);
      iVar1 = iVar1 + -0x18;
      if (iVar1 != 0) {
        iVar1 = -1;
      }
      return iVar1;
    }
    iVar1 = -1;
  }
  return iVar1;
}


