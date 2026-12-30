// FUN_0c0ff2cc @ 0xc0ff2cc  (thumb)

void FUN_0c0ff2cc(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined1 auStack_50 [44];
  
  do {
    iVar5 = *(int *)(param_1 + 0xc);
    if ((*(byte *)(iVar5 + -0x18) & 0xf) - 3 < 2) {
      bVar2 = *(byte *)(iVar5 + -8) & 0xf;
      if (bVar2 != 4) {
        if (bVar2 != 3) goto LAB_0c0ff32e;
        FUN_0c0fe628(param_1,iVar5 + -0x10);
      }
      cVar1 = *(char *)(iVar5 + -8);
      uVar3 = (uint)*(byte *)(iVar5 + -0x18);
      if ((cVar1 == 'D') && (*(char *)(*(int *)(iVar5 + -0x10) + 7) == '\0')) {
        if ((uVar3 & 0xf) == 3) {
          FUN_0c0fe628(param_1,iVar5 + -0x20);
        }
        goto LAB_0c0ff348;
      }
LAB_0c0ff384:
      if ((uVar3 == 0x44) && (*(char *)(*(int *)(iVar5 + -0x20) + 7) == '\0')) {
        *(char *)(iVar5 + -0x18) = cVar1;
        *(undefined4 *)(iVar5 + -0x20) = *(undefined4 *)(iVar5 + -0x10);
        *(undefined4 *)(iVar5 + -0x1c) = *(undefined4 *)(iVar5 + -0xc);
        goto LAB_0c0ff348;
      }
      iVar6 = 1;
      iVar4 = *(int *)(iVar5 + -0x10);
      piVar8 = (int *)(iVar5 + -0x20);
      if (*(char *)(iVar4 + 4) == '\x04') {
        uVar7 = (uint)*(byte *)(iVar4 + 7);
      }
      else {
        uVar7 = *(uint *)(iVar4 + 0xc);
      }
      for (; iVar6 < param_2; iVar6 = iVar6 + 1) {
        if ((*(byte *)(piVar8 + 2) & 0xf) != 4) {
          if ((*(byte *)(piVar8 + 2) & 0xf) != 3) break;
          FUN_0c0fe628(param_1,piVar8);
        }
        iVar4 = *piVar8;
        piVar8 = piVar8 + -4;
        if (*(char *)(iVar4 + 4) == '\x04') {
          uVar3 = (uint)*(byte *)(iVar4 + 7);
        }
        else {
          uVar3 = *(uint *)(iVar4 + 0xc);
        }
        if (~uVar7 <= uVar3) {
          FUN_0c0fa220(param_1,0x2c64b3ad);
        }
        uVar7 = uVar7 + uVar3;
      }
      if (uVar7 < 0x29) {
        FUN_0c0fe452(iVar5,iVar6,auStack_50);
        iVar4 = start_nfc_reminder(param_1,auStack_50,uVar7);
      }
      else {
        iVar4 = FUN_0c0f9e2c(param_1,uVar7);
        FUN_0c0fe452(iVar5,iVar6,iVar4 + 0x10);
      }
      piVar8 = (int *)(iVar5 + iVar6 * -0x10);
      *piVar8 = iVar4;
      *(byte *)(piVar8 + 2) = *(byte *)(iVar4 + 4) | 0x40;
    }
    else {
LAB_0c0ff32e:
      uVar7 = iVar5 - 0x20;
      uVar3 = uVar7;
      iVar6 = FUN_0c0fe992(param_1,uVar7,iVar5 - 0x10U,uVar7,0x16);
      if (iVar6 == 0) {
        cVar1 = -0x5f;
        if ((*(byte *)(iVar5 + -0x18) & 0xf) - 3 < 2) {
          uVar7 = iVar5 - 0x10U;
        }
        nfc_tap_pay_success(param_1,uVar7);
        goto LAB_0c0ff384;
      }
LAB_0c0ff348:
      iVar6 = 2;
    }
    param_2 = param_2 - (iVar6 + -1);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (1 - iVar6) * 0x10;
    if (param_2 < 2) {
      return;
    }
  } while( true );
}


