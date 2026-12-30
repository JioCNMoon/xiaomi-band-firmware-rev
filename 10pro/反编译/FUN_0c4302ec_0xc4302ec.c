// FUN_0c4302ec @ 0xc4302ec  (thumb)

void FUN_0c4302ec(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_58 [64];
  
  func_0x0c4c8980(auStack_58,0,0x40);
  iVar5 = *(int *)(iRam2010f068 + 0x10);
  iVar2 = iVar5 + 2;
  iVar8 = *(int *)(iRam2010f068 + 0x14) + 0x76c;
  if (iVar2 < 0xd) {
    if (iVar8 == param_2) {
      if (param_3 == iVar5 + 1) goto LAB_0c430390;
LAB_0c430346:
      if (((param_3 == iVar2) && (param_4 < 7 - iRam2010f078)) &&
         (iVar2 = FUN_0c42fc74(uRam2010f060), iVar2 != 0)) {
        sVar1 = FUN_0c4235d8(iRam2010f078 + param_4);
        if (sVar1 == 0) goto LAB_0c4303d2;
        if (sVar1 == 1) {
          puVar4 = (undefined4 *)FUN_0c4238ec(iRam2010f078 + param_4,0);
          goto joined_r0x0c4303ee;
        }
        goto LAB_0c4303a8;
      }
    }
  }
  else if ((iVar8 == param_2) && (iVar5 + 1 == param_3)) {
LAB_0c430390:
    uVar6 = param_4 - *(int *)(iRam2010f068 + 0xc);
    if (uVar6 < 7) {
      sVar1 = FUN_0c4235d8(uVar6);
      if (sVar1 == 0) {
LAB_0c4303d2:
        uVar7 = *(undefined4 *)(param_1 + 0x40);
        uVar3 = FUN_0c125c38(0x2cb94214);
        func_0x0c4c9490(uVar7,uVar3);
        goto LAB_0c430324;
      }
      if (sVar1 == 1) {
        puVar4 = (undefined4 *)FUN_0c4238ec(uVar6,0);
joined_r0x0c4303ee:
        if (puVar4 != (undefined4 *)0x0) {
          func_0x0c4c9490(*(undefined4 *)(param_1 + 0x40),*puVar4);
        }
        goto LAB_0c430324;
      }
LAB_0c4303a8:
      uVar3 = FUN_0c125c54(0x2cb94250,0x2cb94234,sVar1);
      FUN_0c12a8bc(auStack_58,0x40,uVar3,sVar1);
      func_0x0c4c9490(*(undefined4 *)(param_1 + 0x40),auStack_58);
      goto LAB_0c430324;
    }
  }
  else if (*(int *)(iRam2010f068 + 0x14) + 0x76d == param_2) {
    iVar2 = 1;
    goto LAB_0c430346;
  }
  func_0x0c4c8d60(*(undefined4 *)(param_1 + 0x40),0x2cb5104c);
LAB_0c430324:
  FUN_0c3ff898(*(undefined4 *)(param_1 + 0x40),0x2010cef8,0xff,0);
  return;
}


