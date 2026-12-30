// FUN_0c71b2d0 @ 0xc71b2d0  (thumb)

int FUN_0c71b2d0(void)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int unaff_r4;
  int iVar9;
  int unaff_r7;
  int unaff_r8;
  undefined1 uStack0000001b;
  undefined1 in_stack_00000050;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  
  FUN_0c6427f4(0x2cc20ed0);
  uVar5 = FUN_0c714708(0x2cc240a4);
  if (4 < uVar5) {
    FUN_0c6427f4(0x2cc20eb0,*(undefined2 **)(unaff_r8 + 0xc) + 1,**(undefined2 **)(unaff_r8 + 0xc));
  }
  iVar6 = FUN_0c130b48();
  if (iVar6 == 0) {
    FUN_0c5f9cf0();
    puVar7 = (undefined2 *)hidd_receive_report_cb(**(ushort **)(unaff_r8 + 0x10) + 4);
    *(undefined2 **)(unaff_r7 + 0xb8) = puVar7;
    if (puVar7 != (undefined2 *)0x0) {
      *puVar7 = **(undefined2 **)(unaff_r8 + 0x10);
      func_0x0c4c8db0(*(int *)(unaff_r7 + 0xb8) + 2,*(undefined2 **)(unaff_r8 + 0x10) + 1,
                      **(undefined2 **)(unaff_r8 + 0x10));
      FUN_0c710dc8();
      if (cRam200defe3 != '\0') {
        func_0x0c4c8db0(unaff_r4 + 0x20);
        if (*(code **)(unaff_r4 + 0x70) == (code *)0x0) {
          return unaff_r4;
        }
        uVar1 = *(undefined2 *)(*(int *)(unaff_r4 + 0xcc) + 0xe);
        *(undefined1 *)(unaff_r4 + 0x1c) = 0xb;
                    /* WARNING: Could not recover jumptable at 0x0c710eee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar6 = (**(code **)(unaff_r4 + 0x70))(uVar1,(undefined1 *)(unaff_r4 + 0x1c));
        return iVar6;
      }
      in_stack_00000088 = in_stack_00000080;
      in_stack_00000084 = in_stack_0000007c;
      in_stack_00000080 = in_stack_00000078;
      in_stack_0000007c = in_stack_00000074;
      in_stack_00000078 = in_stack_00000070;
      in_stack_00000074 = in_stack_0000006c;
      iVar6 = FUN_0c717e94();
      if (iVar6 == 0) {
        iVar6 = FUN_0c714708(0x2cc240a4);
        if (iVar6 != 0) {
          FUN_0c6427d0(0x2cc241e8,0x2cd9e750);
        }
      }
      else {
        iVar8 = *(int *)(iVar6 + 0x3c);
        iVar9 = iVar6 + 0x3c;
        if (iVar8 != 0) {
          iVar2 = FUN_0c710e70(iVar9);
          uVar5 = FUN_0c714708(0x2cc240a4);
          if (3 < uVar5) {
            FUN_0c6427d0(0x2cc24608,0x2cd9e750,iVar2,*(undefined1 *)(iVar8 + 0xfc));
          }
          if (iVar2 == 7) {
            FUN_0c710f40(iVar8,15000);
            piVar3 = (int *)TOUCH_DOUBLE_CLICK();
            if (piVar3 != (int *)0x0) {
              FUN_0c642150(*piVar3 + 2,0x10);
              uVar5 = FUN_0c714708(0x2cc240a4);
              if (4 < uVar5) {
                FUN_0c6427f4(0x2cc24688,(undefined2 *)*piVar3 + 1,*(undefined2 *)*piVar3);
              }
              iRam201390e4 = FUN_0c64288c();
              func_0x0c4c8db0(&stack0x00000050,*piVar3 + 2,0x10);
              func_0x0c4c8db0(&stack0x00000060,iVar8 + 0xfc,6);
              FUN_0c642444(iVar8 + 0x102,0x10,&stack0x00000050,0x16);
              uVar5 = FUN_0c714708(0x2cc240a4);
              if (4 < uVar5) {
                iVar6 = FUN_0c64288c();
                FUN_0c6427d0(0x2cc24430,0x2cc20e14,iVar6 - iRam201390e4);
              }
              func_0x0c4c8db0(piVar3[1] + 2,&stack0x00000050,0x20);
              uVar5 = FUN_0c714708(0x2cc240a4);
              if (4 < uVar5) {
                FUN_0c6427f4(0x2cc246b0,(undefined2 *)piVar3[1] + 1,*(undefined2 *)piVar3[1]);
              }
              iRam201390e4 = FUN_0c64288c();
              FUN_0c642444(iVar8 + 0xdc,0x20,*(undefined2 **)(iVar8 + 0xb8) + 1,
                           **(undefined2 **)(iVar8 + 0xb8));
              uVar5 = FUN_0c714708(0x2cc240a4);
              if (4 < uVar5) {
                iVar6 = FUN_0c64288c();
                FUN_0c6427d0(0x2cc24430,0x2cc20e14,iVar6 - iRam201390e4);
              }
              uVar5 = FUN_0c714708(0x2cc240a4);
              if (4 < uVar5) {
                FUN_0c6427f4(0x2cc246d4,*(undefined2 **)(iVar8 + 0xb8) + 1,
                             **(undefined2 **)(iVar8 + 0xb8));
              }
              uVar5 = FUN_0c714708(0x2cc240a4);
              if (4 < uVar5) {
                FUN_0c6427f4(0x2cc246f0,(undefined2 *)piVar3[2] + 1,*(undefined2 *)piVar3[2]);
              }
              if (*(int *)(iVar8 + 0xb8) != 0) {
                FUN_0c5f9cf0();
                *(undefined4 *)(iVar8 + 0xb8) = 0;
              }
              FUN_0c710448();
              CHARGER(piVar3);
              FUN_0c710dc8(iVar9,8);
              return 0;
            }
            iVar2 = FUN_0c714708(0x2cc240a4);
            if (iVar2 != 0) {
              FUN_0c6427d0(0x2cc24650);
            }
            in_stack_00000050 = 100;
            iVar2 = -2;
          }
          else {
            iVar4 = FUN_0c714708(0x2cc240a4);
            if (iVar4 != 0) {
              FUN_0c6427d0(0x2cc2424c,7,iVar2);
            }
            in_stack_00000050 = 8;
            iVar2 = -1;
          }
          FUN_0c710448();
          *(undefined1 *)(iVar6 + 0x5c) = 8;
          FUN_0c710edc(iVar9,4);
          FUN_0c710ea4(iVar9);
          FUN_0c710d6c(iVar9,0);
          if (*(int *)(iVar8 + 0xb8) == 0) {
            return iVar2;
          }
          FUN_0c5f9cf0();
          *(undefined4 *)(iVar8 + 0xb8) = 0;
          return iVar2;
        }
        iVar6 = FUN_0c714708(0x2cc240a4);
        if (iVar6 != 0) {
          FUN_0c6427d0(0x2cc240d8,0x3a6);
        }
      }
      return -1;
    }
    iVar6 = FUN_0c714708(0x2cc240a4);
    if (iVar6 != 0) {
      FUN_0c6427d0(0x2cc248d8);
    }
    uStack0000001b = 100;
    FUN_0c710448();
    *(undefined1 *)(unaff_r4 + 0x20) = 8;
  }
  else {
    iVar6 = FUN_0c714708(0x2cc240a4);
    if (iVar6 != 0) {
      FUN_0c6427d0(0x2cc248ac);
    }
    FUN_0c6427f4(0x2cc24514);
    FUN_0c6427f4(0x2cc2487c,*(int *)(unaff_r8 + 8) + 2,0x10);
    FUN_0c6427f4(0x2cc2489c);
    FUN_0c6427f4(0x2cc20ed0);
    FUN_0c6427f4(0x2cc20eb0,*(undefined2 **)(unaff_r8 + 0xc) + 1,**(undefined2 **)(unaff_r8 + 0xc));
    uStack0000001b = 7;
    FUN_0c710448();
    FUN_0c5f9cf0();
    *(undefined1 *)(unaff_r4 + 0x20) = 8;
  }
  FUN_0c710edc();
  FUN_0c710ea4();
  FUN_0c710d6c();
  if (*(int *)(unaff_r7 + 0xb8) == 0) {
    return 0;
  }
  iVar6 = FUN_0c5f9cf0();
  *(undefined4 *)(unaff_r7 + 0xb8) = 0;
  return iVar6;
}


