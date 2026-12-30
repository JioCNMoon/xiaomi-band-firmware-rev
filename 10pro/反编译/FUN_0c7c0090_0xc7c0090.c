// FUN_0c7c0090 @ 0xc7c0090  (thumb)

int FUN_0c7c0090(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6,int param_7,int *param_8,char *param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int aiStack_d8 [3];
  undefined1 auStack_cc [3];
  undefined1 auStack_c9 [93];
  int iStack_6c;
  
  piVar7 = aiStack_d8;
  uRam2013ce3c = 0;
  func_0x0c4c8980(auStack_cc,0,0xa4);
  if (param_3 == 0) {
    uVar3 = 0x73;
    uVar4 = 0x2cc9022c;
  }
  else if (param_4 == 0) {
    uVar3 = 0x74;
    uVar4 = 0x2cc8fdcc;
    piVar7 = aiStack_d8;
  }
  else if (param_7 == 0) {
    uVar3 = 0x75;
    uVar4 = 0x2cc8fde4;
    piVar7 = aiStack_d8;
  }
  else {
    iVar5 = *param_8;
    *param_8 = 0;
    iVar1 = FUN_0c224d18(auStack_cc,param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_0c224de0(auStack_cc,1,param_3,*(undefined4 *)(iStack_6c + 4));
      if (iVar1 == 0) {
        if ((*(int *)(iStack_6c + 0xc) == 0) ||
           (iVar1 = FUN_0c224d80(auStack_cc,param_4,param_5,param_6), iVar1 == 0)) {
          iVar2 = (((iVar5 + 0x10U & 0xfffffff0) + 2) / 3) * 4;
          iVar1 = -(iVar2 + 8U & 0xfffffff8);
          uVar6 = (uint)(auStack_c9 + iVar1) & 0xfffffff8;
          iVar2 = iVar2 + 1;
          aiStack_d8[2] = 0;
          func_0x0c4c8980(uVar6,0,iVar2);
          if (*param_9 == '\0') {
            *(int **)((int)aiStack_d8 + iVar1) = aiStack_d8 + 2;
            iVar5 = FUN_0c224e3c(auStack_cc,param_7,iVar5,uVar6);
            if (iVar5 == 0) {
LAB_0c7c0154:
              iVar5 = aiStack_d8[2];
              *param_8 = aiStack_d8[2];
              *(undefined1 *)(aiStack_d8[2] + ((uint)(auStack_c9 + iVar1) & 0xfffffff8)) = 0;
              iVar1 = report_screen_on_count_power_event(aiStack_d8[2] + 1);
              func_0x0c4c8db0(iVar1,uVar6,iVar5);
              *(undefined1 *)(iVar1 + iVar5) = 0;
              FUN_0c225174(auStack_cc);
              return iVar1;
            }
            uVar3 = 0x8e;
            uVar4 = 0x2cc8fe74;
            piVar7 = (int *)((int)aiStack_d8 + iVar1);
          }
          else {
            *(int *)((int)aiStack_d8 + iVar1) = iVar2;
            *(int **)((int)aiStack_d8 + iVar1 + 4) = aiStack_d8 + 2;
            iVar5 = FUN_0c2250c4(auStack_cc,param_7,iVar5,uVar6);
            if (iVar5 == 0) goto LAB_0c7c0154;
            uVar3 = 0x8a;
            uVar4 = 0x2cc8fe50;
            piVar7 = (int *)((int)aiStack_d8 + iVar1);
          }
          goto LAB_0c7c018e;
        }
        uVar3 = 0x40;
        aiStack_d8[1] = 0x2cc8ff40;
      }
      else {
        uVar3 = 0x3a;
        aiStack_d8[1] = 0x2cc8ff1c;
      }
      uVar4 = 0x2cc8fe28;
      aiStack_d8[0] = 0x2cc8fed0;
      FUN_0c7c0044(3,0x2cc8ff00,0x2cc8fef0,uVar3);
      aiStack_d8[0] = 0x2cc8fed0;
      aiStack_d8[1] = 0x2cc8fe28;
      FUN_0c7c0044(3,0x2cc8fe9c,0x2cc8fe90,0x80);
      goto LAB_0c7c019c;
    }
    uVar3 = 0x7c;
    uVar4 = 0x2cc8fe08;
    piVar7 = aiStack_d8;
  }
LAB_0c7c018e:
  *piVar7 = 0x2cc8fed0;
  piVar7[1] = uVar4;
  FUN_0c7c0044(3,0x2cc8fe9c,0x2cc8fe90,uVar3);
LAB_0c7c019c:
  uRam2013ce3c = uVar4;
  FUN_0c225174(auStack_cc);
  return 0;
}


