// evt_recv @ 0xc4dda58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 evt_recv(uint param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  code cVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  code *UNRECOVERED_JUMPTABLE_01;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar6 = 0;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0xc) & 0xff;
    if (uVar7 == 0x80) {
      if (*(int *)(param_1 + 0x10) == 0) {
        uVar6 = 0;
      }
      else {
        iVar8 = func_0x0c434888(*(undefined4 *)(param_1 + 0x10));
        iVar4 = FUN_0c4dc9e4(param_2,iVar8 + 1);
        if (iVar4 == 0) {
          uVar6 = 0;
        }
        else {
          func_0x0c4349f0(iVar4,*(undefined4 *)(param_1 + 0x10),iVar8 + 1);
          uVar6 = 1;
        }
      }
    }
    else {
      if (uVar7 < 0x81) {
        if (uVar7 < 0x21) {
          if (uVar7 != 0) {
            iVar8 = uVar7 - 1;
            puVar5 = &UNK_0c4ddaa0;
            cVar3 = SUB41(unaff_r5,0);
            switch(iVar8) {
            case 0:
              *(char *)(unaff_r5 + 0x11) = (char)unaff_r6;
              UNRECOVERED_JUMPTABLE[9] = cVar3;
              *(undefined1 *)(unaff_r6 + 0x15) = 0xa0;
              UNK_0c4ddaa9 = (undefined1)param_1;
              *(undefined1 *)(unaff_r6 + 0x11) = UNK_0c4ddaa9;
                    /* WARNING (jumptable): Read-only address (ram,0x0c4ddaa9) is written */
                    /* WARNING: Read-only address (ram,0x0c4ddaa9) is written */
              *(int *)(unaff_r5 + 0x34) = unaff_r7;
              UNRECOVERED_JUMPTABLE[0xd] = cVar3;
              *(undefined4 *)(unaff_r6 + 0x54) = 0xc4dda2d;
              *(int *)(unaff_r6 + 0x54) = unaff_r6;
              unaff_r6 = *(int *)(unaff_r5 + 0x14);
              *(int *)(UNRECOVERED_JUMPTABLE + 0x14) = unaff_r6;
              param_2 = *(uint *)(unaff_r5 + 0x44);
            case 1:
              UNRECOVERED_JUMPTABLE[9] = cVar3;
              puVar5 = *(undefined **)(unaff_r6 + 0x74);
              iVar8 = *(int *)(UNRECOVERED_JUMPTABLE + 0x74);
              *(code **)(UNRECOVERED_JUMPTABLE + 0x54) = UNRECOVERED_JUMPTABLE;
              *(int *)(UNRECOVERED_JUMPTABLE + 0x40) = unaff_r5;
              uVar1 = *(ushort *)(UNRECOVERED_JUMPTABLE + 0x3a);
              *(char *)(unaff_r6 + 9) = (char)(param_2 >> 8);
              *(undefined **)(unaff_r6 + 0x54) = puVar5;
              *(char *)((param_2 >> 8) + 0x11) = (char)unaff_r6;
              *(uint *)(UNRECOVERED_JUMPTABLE + 0x30) = (uint)uVar1 | (uint)UNRECOVERED_JUMPTABLE;
            case 7:
              *(int *)(UNRECOVERED_JUMPTABLE + 0x74) = unaff_r6;
              uVar7 = *(uint *)(UNRECOVERED_JUMPTABLE + 0x44);
              *(undefined **)(unaff_r6 + 0x54) = puVar5;
              *(uint *)(UNRECOVERED_JUMPTABLE + 0x44) = uVar7;
              *(int *)(UNRECOVERED_JUMPTABLE + 100) = iVar8;
              iRam000000bb = unaff_r6;
              *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x44) = 0x67;
              UNRECOVERED_JUMPTABLE[0xc] = (code)0x6f;
              *(code **)(unaff_r6 + 0x34) = UNRECOVERED_JUMPTABLE;
              uVar7 = uVar7 >> 8;
              sVar2 = *(short *)(*(ushort *)(UNRECOVERED_JUMPTABLE + 0x6f) + uVar7);
              *(uint *)(UNRECOVERED_JUMPTABLE + 0x14) = uVar7;
              *(int *)(uVar7 + 100) = (int)sVar2;
              UNRECOVERED_JUMPTABLE = *(code **)(uVar7 + 0x14);
              *(undefined4 *)(uVar7 + 0x74) = *(undefined4 *)(unaff_r6 + 0x14);
              puVar5 = *(undefined **)(UNRECOVERED_JUMPTABLE + 0x24);
              *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x34) = *(undefined4 *)(uVar7 + 0x70);
              unaff_r5 = 0;
              param_1 = (uint)*(ushort *)(UNRECOVERED_JUMPTABLE + 0x6f);
            case 0xf:
              unaff_r7 = (int)*(short *)(param_1 + unaff_r5);
              *(int *)(UNRECOVERED_JUMPTABLE + 0x14) = unaff_r5;
              *(int *)(unaff_r5 + 100) = unaff_r7;
            case 0x1f:
              *(int *)(unaff_r5 + 0x24) = unaff_r7;
              *(undefined **)(unaff_r5 + 0x54) = puVar5;
              UNRECOVERED_JUMPTABLE[0x11] = SUB41(iVar8,0);
                    /* WARNING: Could not recover jumptable at 0x0c55dc04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar6 = (*UNRECOVERED_JUMPTABLE_01)
                                (0x6f,(uint)UNRECOVERED_JUMPTABLE >> 0x14,
                                 (uint)UNRECOVERED_JUMPTABLE >> 0x14);
              return uVar6;
            case 2:
            case 4:
            case 5:
            case 6:
            case 8:
            case 9:
            case 10:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1e:
                    /* WARNING (jumptable): Read-only address (ram,0x0c4ddaf4) is written */
                    /* WARNING: Read-only address (ram,0x0c4ddaf4) is written */
              _UNK_0c4ddaf4 = unaff_r7;
              UNRECOVERED_JUMPTABLE[9] = SUB41(param_2,0);
              uVar6 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x40);
              *(code *)(unaff_r5 + 0x19) = SUB41(param_2,0);
              *(int *)(unaff_r5 + 0x24) = unaff_r7;
              *(undefined **)(unaff_r5 + 0x54) = &UNK_0c4ddaa0;
              UNRECOVERED_JUMPTABLE[0x11] = SUB41(iVar8,0);
                    /* WARNING: Could not recover jumptable at 0x0c55dc28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar6 = (*UNRECOVERED_JUMPTABLE_01)
                                (uVar6,(uint)UNRECOVERED_JUMPTABLE >> 0x14,
                                 (uint)UNRECOVERED_JUMPTABLE >> 0x14);
              return uVar6;
            case 3:
              UNRECOVERED_JUMPTABLE[9] = cVar3;
              uVar7 = *(uint *)(unaff_r5 + 100);
              *(char *)(unaff_r5 + 0x11) = (char)uVar7;
              UNRECOVERED_JUMPTABLE[0xc] = (code)0x79;
              *(int *)(unaff_r6 + 0x34) = unaff_r5;
              *(int *)(UNRECOVERED_JUMPTABLE + 0x54) = iVar8;
              *(code *)(unaff_r6 + 0xd) = SUB41(iVar8,0);
                    /* WARNING: Could not recover jumptable at 0x0c55db40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar6 = (*UNRECOVERED_JUMPTABLE)
                                (*(undefined2 *)(UNRECOVERED_JUMPTABLE + 0x79),
                                 *(undefined1 *)(uVar7 + (uVar7 >> 8)));
              return uVar6;
            }
          }
        }
        else if (uVar7 == 0x40) {
          uVar6 = func_0x0c4de0ac(param_1,param_2);
          return uVar6;
        }
      }
      uVar6 = 0;
    }
  }
                    /* WARNING: Read-only address (ram,0x0c4ddaa9) is written */
                    /* WARNING: Read-only address (ram,0x0c4ddaf4) is written */
  return uVar6;
}


