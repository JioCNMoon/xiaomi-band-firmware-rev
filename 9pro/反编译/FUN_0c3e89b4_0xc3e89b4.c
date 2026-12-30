// FUN_0c3e89b4 @ 0xc3e89b4  (thumb)

uint FUN_0c3e89b4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  iVar1 = FUN_0c0ffea4();
  if (iVar1 != 4) {
    uVar3 = FUN_0c3e82b4(param_1,param_2);
    return uVar3 | 0xff000000;
  }
  pcVar2 = (char *)FUN_0c0fff38(param_1,param_2,0);
  if (pcVar2 == (char *)0x0) {
    uVar4 = 0x2c759a73;
LAB_0c3e89d4:
    FUN_0c100968(param_1,uVar4);
    uVar3 = 0;
  }
  else {
    iVar1 = func_0x0c434888();
    if (iVar1 == 4) {
      if (*pcVar2 != '#') {
LAB_0c3e8a60:
        uVar4 = 0x2c759a82;
        goto LAB_0c3e89d4;
      }
      uVar7 = FUN_0c3e4340(pcVar2[1]);
      uVar6 = (uint)uVar7 | (uint)uVar7 << 4;
      uVar3 = FUN_0c3e4340(pcVar2[2],(int)((ulonglong)uVar7 >> 0x20),uVar6);
      uVar7 = FUN_0c3e4340(pcVar2[3],uVar3 | uVar3 << 4);
      uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
      uVar3 = (uint)uVar7 | (uint)uVar7 << 4;
    }
    else {
      if ((iVar1 != 7) || (*pcVar2 != '#')) goto LAB_0c3e8a60;
      uVar7 = FUN_0c3e4340(pcVar2[1]);
      iVar1 = (int)uVar7;
      uVar7 = FUN_0c3e4340(pcVar2[2],(int)((ulonglong)uVar7 >> 0x20),iVar1);
      uVar6 = (uint)uVar7 | iVar1 << 4;
      uVar4 = FUN_0c3e4340(pcVar2[3],(int)((ulonglong)uVar7 >> 0x20),uVar6);
      uVar7 = FUN_0c3e4340(pcVar2[4],uVar4);
      iVar1 = FUN_0c3e4340(pcVar2[5],(uint)uVar7 | (int)((ulonglong)uVar7 >> 0x20) << 4);
      uVar7 = FUN_0c3e4340(pcVar2[6]);
      uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
      uVar3 = (uint)uVar7 | iVar1 << 4;
    }
    uVar3 = uVar3 & 0xff | (uVar5 & 0xff) << 8 | (uVar6 & 0xff) << 0x10 | 0xff000000;
  }
  return uVar3;
}


