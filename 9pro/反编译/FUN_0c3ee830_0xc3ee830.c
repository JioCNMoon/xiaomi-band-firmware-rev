//  @ 0xc3ee830  (thumb)

void FUN_0c3ee830(short param_1,int param_2,char param_3,int param_4,undefined4 param_5,
                 short param_6)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  short unaff_r6;
  short unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar5;
  int unaff_r10;
  short *unaff_r11;
  short in_r12;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  while( true ) {
    param_3 = param_3 + -1;
    sVar1 = unaff_r11[6] - unaff_r7;
    param_1 = param_1 - in_r12;
    sVar2 = unaff_r11[0xd] - unaff_r6;
    param_2 = (int)param_1 * (int)param_1 + param_2;
    unaff_r5 = (int)sVar1 * (int)sVar1 + unaff_r5;
    unaff_r4 = (int)sVar2 * (int)sVar2 + unaff_r4;
    param_4 = (int)sVar1 * (int)param_1 + param_4;
    unaff_r8 = (int)sVar2 * (int)param_1 + unaff_r8;
    if (param_3 == '\0') break;
    param_1 = *unaff_r11;
    unaff_r11 = unaff_r11 + 1;
    unaff_r7 = param_6;
  }
  uVar4 = func_0x0c486028((float)(longlong)unaff_r5 * (float)(longlong)param_2);
  uVar6 = func_0x0c489214(uVar4);
  uVar4 = func_0x0c486028((float)(longlong)unaff_r4 * (float)(longlong)param_2);
  uVar7 = func_0x0c489214(uVar4);
  iVar5 = unaff_r10 * 0x28 + unaff_r9;
  uVar8 = func_0x0c486004(param_4);
  uVar6 = func_0x0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar6,
                          (int)((ulonglong)uVar6 >> 0x20));
  func_0x0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40590000);
  uVar3 = func_0x0c486638();
  *(undefined1 *)(iVar5 + 0xab) = uVar3;
  uVar6 = func_0x0c486004(unaff_r8);
  uVar6 = func_0x0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                          (int)((ulonglong)uVar7 >> 0x20));
  func_0x0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40590000);
  uVar3 = func_0x0c486638();
  *(undefined1 *)(iVar5 + 0xac) = uVar3;
  return;
}


