// FUN_0c0af13c @ 0xc0af13c  (thumb)

int FUN_0c0af13c(uint *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *param_1;
  uVar3 = param_1[1];
  uVar5 = uVar4 & 0x7f;
  *param_1 = uVar4 + param_3;
  param_1[1] = uVar3 + CARRY4(uVar4,param_3);
  if (CARRY4(uVar3,(uint)CARRY4(uVar4,param_3))) {
    uVar3 = param_1[2];
    param_1[2] = uVar3 + 1;
    param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar3);
  }
  if ((uVar5 != 0) && (uVar3 = 0x80 - uVar5, uVar3 <= param_3)) {
    func_0x0c4349f0((int)(param_1 + 0x14) + uVar5,param_2,uVar3);
    iVar1 = lv_event_get_indev(param_1,param_1 + 0x14);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_3 = (param_3 - 0x80) + uVar5;
    param_2 = param_2 + uVar3;
    uVar5 = 0;
  }
  do {
    if (param_3 < 0x80) {
      if (param_3 != 0) {
        func_0x0c4349f0((int)param_1 + uVar5 + 0x50,param_2,param_3);
      }
      return 0;
    }
    iVar1 = 0;
    do {
      iVar2 = lv_event_get_indev(param_1,param_2 + iVar1);
      if (iVar2 != 0) {
        return -1;
      }
      iVar1 = iVar1 + 0x80;
    } while (0x7f < param_3 - iVar1);
    param_2 = param_2 + iVar1;
    param_3 = param_3 - iVar1;
  } while( true );
}


