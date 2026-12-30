// FUN_0c7c0274 @ 0xc7c0274  (thumb)

int FUN_0c7c0274(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6,int param_7,int *param_8,char *param_9)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int aiStack_d8 [3];
  undefined1 auStack_cc [3];
  undefined1 auStack_c9 [93];
  int iStack_6c;
  
  piVar7 = aiStack_d8;
  uRam2013ce3c = 0;
  func_0x0c4c8980(auStack_cc,0,0xa4);
  if (param_3 == 0) {
    uVar3 = 0xa6;
    uVar4 = 0x2cc9022c;
  }
  else if (param_4 == 0) {
    uVar3 = 0xa7;
    uVar4 = 0x2cc8fdcc;
    piVar7 = aiStack_d8;
  }
  else if (param_7 == 0) {
    uVar3 = 0xa8;
    uVar4 = 0x2cc8fde4;
    piVar7 = aiStack_d8;
  }
  else {
    iVar6 = *param_8;
    *param_8 = 0;
    iVar2 = FUN_0c224d18(auStack_cc,param_1,param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_0c224de0(auStack_cc,0,param_3,*(undefined4 *)(iStack_6c + 4));
      if (iVar2 == 0) {
        if ((*(int *)(iStack_6c + 0xc) == 0) ||
           (iVar2 = FUN_0c224d80(auStack_cc,param_4,param_5,param_6), iVar2 == 0)) {
          iVar2 = -(iVar6 + 0x17U & 0xfffffff8);
          uVar5 = (uint)(auStack_c9 + iVar2) & 0xfffffff8;
          aiStack_d8[2] = 0;
          func_0x0c4c8980(uVar5,0,iVar6 + 0x10);
          cVar1 = *param_9;
          *(int **)((int)aiStack_d8 + iVar2) = aiStack_d8 + 2;
          if (cVar1 == '\0') {
            iVar6 = FUN_0c224fc8(auStack_cc,param_7,iVar6,uVar5);
            if (iVar6 == 0) {
LAB_0c7c0322:
              iVar6 = aiStack_d8[2];
              *(undefined1 *)(aiStack_d8[2] + ((uint)(auStack_c9 + iVar2) & 0xfffffff8)) = 0;
              *param_8 = aiStack_d8[2];
              iVar2 = report_screen_on_count_power_event(aiStack_d8[2] + 1);
              func_0x0c4c8db0(iVar2,uVar5,iVar6);
              *(undefined1 *)(iVar2 + iVar6) = 0;
              FUN_0c225174(auStack_cc);
              return iVar2;
            }
            uVar3 = 0xc1;
            uVar4 = 0x2cc8ff84;
            piVar7 = (int *)((int)aiStack_d8 + iVar2);
          }
          else {
            iVar6 = FUN_0c225120(auStack_cc,param_7,iVar6,uVar5);
            if (iVar6 == 0) goto LAB_0c7c0322;
            uVar3 = 0xbd;
            uVar4 = 0x2cc8ff60;
            piVar7 = (int *)((int)aiStack_d8 + iVar2);
          }
          goto LAB_0c7c035a;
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
      FUN_0c7c0044(3,0x2cc8fe9c,0x2cc8ffa0,0xb2);
      goto LAB_0c7c0368;
    }
    uVar3 = 0xae;
    uVar4 = 0x2cc8fe08;
    piVar7 = aiStack_d8;
  }
LAB_0c7c035a:
  *piVar7 = 0x2cc8fed0;
  piVar7[1] = uVar4;
  FUN_0c7c0044(3,0x2cc8fe9c,0x2cc8ffa0,uVar3);
LAB_0c7c0368:
  uRam2013ce3c = uVar4;
  FUN_0c225174(auStack_cc);
  return 0;
}


