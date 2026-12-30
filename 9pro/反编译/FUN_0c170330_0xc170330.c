// FUN_0c170330 @ 0xc170330  (thumb)

void FUN_0c170330(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [68];
  
  iStack_80 = 0;
  do {
    if (param_6 <= iStack_80) {
      return;
    }
    uVar7 = FUN_0c1702d0(param_1,*param_5);
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    uVar1 = (undefined4)uVar7;
    switch(*(undefined1 *)((int)param_5 + 5)) {
    case 1:
    case 2:
      if (param_5[2] == 0) {
        uVar7 = 0x300000000;
      }
      else {
        FUN_0c068350(auStack_78,0x40,0x2c663616,*param_5);
        if (*(char *)((int)param_5 + 5) == '\x02') {
          uVar2 = 10;
        }
        else {
          uVar2 = 8;
        }
        uVar7 = FUN_0c14f128(param_1,param_5[2],auStack_78,0,uVar2,(int)*(short *)((int)param_5 + 6)
                            );
      }
      if (param_5[3] == 0) {
        uVar8 = 0x300000000;
      }
      else {
        FUN_0c068350(auStack_78,0x40,0x2c66361d,*param_5);
        if (*(char *)((int)param_5 + 5) == '\x02') {
          uVar2 = 0xb;
        }
        else {
          uVar2 = 9;
        }
        uVar8 = FUN_0c14f128(param_1,param_5[3],auStack_78,1,uVar2,(int)*(short *)((int)param_5 + 6)
                            );
      }
      uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uStack_7c = (undefined4)uVar8;
      FUN_0c15540c(param_1,uVar2,param_3,param_4,uVar1);
      FUN_0c14c0d0(param_1,extraout_r1_00,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      FUN_0c14c0d0(param_1,uVar2,uStack_7c,uVar2);
      goto LAB_0c1704f0;
    case 4:
      break;
    case 5:
      iVar5 = param_5[3];
      if (iVar5 != (int)param_5[2] >> 0x1f) {
        FUN_0c48607c();
        iVar5 = 0x7ff00000;
      }
      break;
    case 6:
      iVar5 = (0x7ff00000 - (param_5[3] & 0x7fffffff)) - (uint)(param_5[2] != 0);
      break;
    case 7:
      break;
    case 9:
      uVar2 = FUN_0c1702d0(param_1,param_5[2]);
      iVar5 = param_5[3];
      if (iVar5 == 0) {
        uVar3 = *(undefined4 *)(param_1 + 0xcc);
        uVar4 = *(undefined4 *)(param_1 + 200);
        uVar6 = uVar3;
      }
      else {
        uVar3 = 0;
        if (iVar5 == 1) {
          uVar3 = uVar2;
          uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x10);
          uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x14);
        }
        else {
          uVar4 = param_3;
          uVar6 = param_4;
          if (iVar5 != -1) goto view_chart_step_line_render;
        }
      }
      FUN_0c14ec14(param_1,uVar3,uVar4,uVar6,uVar2);
      FUN_0c14ae90(param_1,uVar2);
      iVar5 = extraout_r1;
      break;
    default:
view_chart_step_line_render:
      uVar7 = FUN_0c064b80();
    case 0:
      iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    case 3:
    case 8:
      FUN_0c153d00(param_1,iVar5,param_3,param_4,uVar1,2,param_5);
      goto LAB_0c1704f0;
    }
    FUN_0c156150(param_1,iVar5,param_3,param_4,uVar1);
LAB_0c1704f0:
    FUN_0c14ae90(param_1,uVar1);
    param_5 = param_5 + 4;
    iStack_80 = iStack_80 + 1;
  } while( true );
}


