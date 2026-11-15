// alarm_to_alarming_page @ 0xc3f3ccc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3f129c) */
/* WARNING: Removing unreachable block (ram,0x0c3f12a4) */
/* WARNING: Removing unreachable block (ram,0x0c3f12b2) */
/* WARNING: Removing unreachable block (ram,0x0c3f12b6) */

void alarm_to_alarming_page
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  get_calendar_index(param_1,param_7,0x32,param_8,param_1,param_2,param_3);
  FUN_0c3f1300(param_3,param_4,param_8,0x32,0x10);
  FUN_0c3f1214(param_8,800);
  get_calendar_index(param_2,param_8,0x32,param_7);
  FUN_0c3f1300(param_5,param_6,param_7,0x32,0x10);
  fVar3 = 0.0;
  iVar1 = param_7 + 0x10;
  do {
    fVar4 = *(float *)(iVar1 + -0x10);
    fVar5 = *(float *)(iVar1 + -0xc);
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar4 = fVar3;
    }
    *(float *)(iVar1 + -0x10) = fVar4;
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      fVar5 = fVar3;
    }
    fVar4 = *(float *)(iVar1 + -8);
    *(float *)(iVar1 + -0xc) = fVar5;
    fVar5 = *(float *)(iVar1 + -4);
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar4 = fVar3;
    }
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      fVar5 = fVar3;
    }
    *(float *)(iVar1 + -8) = fVar4;
    iVar2 = iVar1 + 0x10;
    *(float *)(iVar1 + -4) = fVar5;
    iVar1 = iVar2;
  } while (iVar2 != param_7 + 0xc90);
  return;
}


