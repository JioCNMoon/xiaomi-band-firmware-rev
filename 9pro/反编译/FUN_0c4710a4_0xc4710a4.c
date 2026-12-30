// FUN_0c4710a4 @ 0xc4710a4  (thumb)

void FUN_0c4710a4(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = 0;
  while( true ) {
    switch(*(undefined1 *)((int)param_3 + 5)) {
    case 0:
      FUN_0c14f128(param_1,param_3[3],*param_3,*(undefined1 *)(param_3 + 2),
                   *(undefined1 *)((int)param_3 + 9),(int)*(short *)((int)param_3 + 6));
      break;
    default:
      FUN_0c064b80();
      break;
    case 3:
      FUN_0c14ea7a(param_1,param_3[2]);
      break;
    case 4:
      break;
    case 5:
      if (param_3[3] != (int)param_3[2] >> 0x1f) {
        FUN_0c48607c();
      }
      break;
    case 6:
      break;
    case 8:
      uVar4 = FUN_0c14dd80(param_1);
      uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      FUN_0c170330(param_1,uVar2,(int)uVar4,uVar2,param_3[2],param_3[3]);
    }
    iVar1 = sport_notify_handler(param_1,param_2,*param_3);
    if (iVar1 != 0) break;
    iVar3 = iVar3 + 1;
    param_3 = param_3 + 4;
    if (param_4 <= iVar3) {
      return;
    }
  }
  return;
}


