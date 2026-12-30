// FUN_0c14da6c @ 0xc14da6c  (thumb)

undefined1 * FUN_0c14da6c(undefined1 *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 auStack_1c [4];
  
  iVar7 = *(int *)(*param_2 + -0xc) + (int)param_2;
  uVar4 = *(uint *)(iVar7 + 0x10);
  *param_1 = 0;
  if (uVar4 != 0) {
    FUN_0c14bd94(iVar7,uVar4 | 4);
    return param_1;
  }
  piVar1 = *(int **)(iVar7 + 0x48);
  if ((piVar1 != (int *)0x0) && (*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x18) != 0)) {
    Nfc_NfcID_SET_CARD_SWITCHER_SMART();
    iVar7 = *(int *)(*param_2 + -0xc) + (int)param_2;
  }
  if ((param_3 == 0) && (*(int *)(iVar7 + 4) << 0x13 < 0)) {
    FUN_0c14bd84(auStack_1c,iVar7);
    iVar7 = FUN_0c151908(auStack_1c,0x200f7174);
    FUN_0c150fa0(auStack_1c);
    iVar2 = *(int *)(*param_2 + -0xc) + (int)param_2;
    piVar1 = *(int **)(iVar2 + 0x18);
    if (piVar1 != (int *)0x0) {
LAB_0c14daec:
      pbVar8 = (byte *)piVar1[3];
      pbVar6 = (byte *)piVar1[4];
      do {
        if (pbVar8 == pbVar6) {
          iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
          if (iVar2 == -1) {
            iVar2 = *(int *)(*param_2 + -0xc) + (int)param_2;
            break;
          }
          pbVar5 = (byte *)piVar1[3];
          pbVar6 = (byte *)piVar1[4];
          pbVar8 = pbVar5;
          if (pbVar5 != pbVar6) goto LAB_0c14daf6;
          uVar3 = (**(code **)(*piVar1 + 0x24))(piVar1);
          pbVar5 = (byte *)piVar1[3];
          pbVar6 = (byte *)piVar1[4];
          uVar4 = uVar3 & 0xff;
        }
        else {
          pbVar5 = (byte *)piVar1[3];
LAB_0c14daf6:
          uVar3 = (uint)*pbVar8;
          uVar4 = uVar3;
        }
        if (((int)(uVar3 << 0x18) < 0) || (-1 < *(int *)(*(int *)(iVar7 + 8) + uVar4 * 4) << 0x1f))
        {
          if (pbVar5 != pbVar6) goto LAB_0c14db02;
          iVar7 = (**(code **)(*piVar1 + 0x24))(piVar1);
          iVar2 = *param_2;
          if (iVar7 != -1) goto LAB_0c14db04;
          iVar2 = *(int *)(iVar2 + -0xc) + (int)param_2;
          break;
        }
        if (pbVar5 == pbVar6) goto LAB_0c14db88;
        pbVar8 = pbVar5 + 1;
        piVar1[3] = (int)pbVar8;
      } while( true );
    }
    FUN_0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 6);
LAB_0c14db02:
    iVar2 = *param_2;
LAB_0c14db04:
    iVar7 = *(int *)(iVar2 + -0xc) + (int)param_2;
  }
  *param_1 = *(int *)(iVar7 + 0x10) == 0;
  return param_1;
LAB_0c14db88:
  (**(code **)(*piVar1 + 0x28))(piVar1);
  goto LAB_0c14daec;
}


