// FUN_0c718b2c @ 0xc718b2c  (thumb)

uint FUN_0c718b2c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 unaff_r4;
  bool bVar6;
  undefined4 uVar8;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(unaff_r4,param_4);
  uVar2 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar2) {
    uVar2 = FUN_0c6427d0(0x2cc238c0,0x2cd9e684);
  }
  if (param_1 == 0) {
    return uVar2;
  }
  if (param_2 == 3) {
LAB_0c718b84:
    uVar2 = FUN_0c714708(0x2cc238b4);
    if (uVar2 != 0) {
      uVar4 = 0x2cc238dc;
code_r0x0c6427d0:
      uVar2 = FUN_0c130cf8(6,uVar4);
      return uVar2;
    }
  }
  else {
    pbVar5 = (byte *)0x200e16e4;
    bVar6 = *(char *)(param_1 + 0x1c) != '\0';
    if (bVar6) {
      uVar2 = 2;
    }
    else {
      pbVar5 = (byte *)0x200e1724;
    }
    if (!bVar6) {
      uVar2 = 3;
    }
    if (*(char *)(param_1 + 0x41) == '\0') {
      if (*pbVar5 != param_2) {
        if (pbVar5[0x20] == param_2) {
          pbVar5 = pbVar5 + 0x20;
        }
        else {
          if ((uVar2 != 3) || (pbVar5[0x40] != param_2)) goto LAB_0c718b84;
          pbVar5 = pbVar5 + 0x40;
        }
      }
      if ((int)(uint)*(ushort *)(pbVar5 + 0xe) <= *(int *)(param_1 + 0x3c)) {
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(undefined1 *)(param_1 + 0x41) = 1;
        uVar2 = FUN_0c714708(0x2cc238b4);
        if (3 < uVar2) {
          FUN_0c6427d0(0x2cc23938);
        }
      }
      goto LAB_0c718bd0;
    }
    if (pbVar5[0x10] == param_2) {
      pbVar5 = pbVar5 + 0x10;
    }
    else if (pbVar5[0x30] == param_2) {
      pbVar5 = pbVar5 + 0x30;
    }
    else {
      if ((uVar2 != 3) || (pbVar5[0x50] != param_2)) goto LAB_0c718b84;
      pbVar5 = pbVar5 + 0x50;
    }
    if (*(int *)(param_1 + 0x3c) < (int)(uint)*(ushort *)(pbVar5 + 0xe)) {
LAB_0c718bd0:
      uVar2 = FUN_0c714708(0x2cc238b4);
      if (3 < uVar2) {
        FUN_0c6427d0(0x2cc2395c,param_2);
      }
      *(char *)(param_1 + 0x20) = (char)param_2;
      uVar1 = *(undefined2 *)(pbVar5 + 0xc);
      iVar3 = *(int *)(param_1 + 0x28);
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8,uVar7,uVar4);
        return 5;
      }
      *(int *)(iVar3 + 0x90) = param_1;
      FUN_0c641480();
      FUN_0c21bd0c();
      if (*(char *)(iVar3 + 0x88) == '\x01') {
        uVar8 = 0;
        iVar3 = FUN_0c223b84(iVar3,0xc701bc9,uVar1,0,uVar1,0);
      }
      else {
        uVar8 = 0;
        iVar3 = FUN_0c223b84(iVar3,0xc701bc9,uVar1,0,0);
      }
      if (iVar3 == 0) {
        return 0;
      }
      FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8,iVar3,uVar8,uVar4);
      return 0x12;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)(param_1 + 0x41) = 0;
    uVar2 = FUN_0c714708(0x2cc238b4);
    if (uVar2 != 0) {
      uVar4 = 0x2cc23908;
      goto code_r0x0c6427d0;
    }
  }
  return uVar2;
}


