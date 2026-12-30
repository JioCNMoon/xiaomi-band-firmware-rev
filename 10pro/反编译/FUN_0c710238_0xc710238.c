// FUN_0c710238 @ 0xc710238  (thumb)

void FUN_0c710238(undefined4 param_1,undefined1 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0c717e94();
  if (iVar2 == 0) {
    iVar2 = FUN_0c714708(0x2cc20804);
    if (iVar2 != 0) {
      uVar3 = 0x2cc20810;
code_r0x0c6427d0:
      uStack_1c = &stack0xfffffff4;
      FUN_0c130cf8(6,uVar3);
      return;
    }
  }
  else {
    uVar3 = FUN_0c64288c();
    *(undefined4 *)(iVar2 + 0xb0) = uVar3;
    uVar4 = FUN_0c714708(0x2cc20804);
    if (4 < uVar4) {
      FUN_0c6427d0(0x2cc20864,*(undefined4 *)(iVar2 + 0xb0));
    }
    uVar4 = FUN_0c714708(0x2cc20804);
    if (4 < uVar4) {
      FUN_0c6427d0(0x2cc20890,param_1);
    }
    if (param_2 == (undefined1 *)0x0) {
      iVar2 = FUN_0c714708(0x2cc20804);
      if (iVar2 != 0) {
        uVar3 = 0x2cc208cc;
        goto code_r0x0c6427d0;
      }
    }
    else {
      uVar4 = FUN_0c714708(0x2cc20804);
      if (uVar4 < 4) {
        sVar1 = *(short *)(param_2 + 2);
        uVar4 = FUN_0c714708(0x2cc20804);
      }
      else {
        FUN_0c6427d0(0x2cc208f8,*param_2,param_2[1],*(undefined2 *)(param_2 + 2));
        sVar1 = *(short *)(param_2 + 2);
        uVar4 = FUN_0c714708(0x2cc20804);
      }
      if (3 < uVar4) {
        uVar3 = 0x2cb96a90;
        if (sVar1 == 3) {
          uVar3 = 0x2cbab0a0;
        }
        FUN_0c6427d0(0x2cc20944,uVar3,*(undefined2 *)(param_2 + 8));
      }
      uVar4 = (uint)(byte)param_2[1];
      iVar7 = iVar2 + 0x3c;
      iVar5 = FUN_0c71a0c8(iVar7,param_2 + 8,uVar4);
      if (iVar5 == 0) {
        FUN_0c710da8(iVar7);
        if (uVar4 - 0x1a < 2) {
          iVar5 = FUN_0c710dc0();
          if ((iVar5 == 0x10) && (iVar5 = FUN_0c710e70(iVar7), iVar5 != 0)) {
            iVar5 = FUN_0c714708(0x2cc20804);
            if (iVar5 != 0) {
              FUN_0c6427d0(0x2cc20994);
            }
            uStack_1c = (undefined1 *)CONCAT13(8,(undefined3)uStack_1c);
            FUN_0c710178(*(undefined2 *)(iVar2 + 0xe),uVar4,3,(int)&uStack_1c + 3,0);
            return;
          }
          FUN_0c710d6c(iVar7,0x21);
        }
        else if ((uVar4 == 0x11) && (*(int *)(iVar2 + 0x4c) == 0x100)) {
          iVar5 = FUN_0c710dc0();
          if ((iVar5 == 0x20) && (iVar5 = FUN_0c710e70(iVar7), iVar5 != 0)) {
            FUN_0c710ea4(iVar7);
          }
          if ((*(ushort *)(iVar2 + 0x10) & 0xf0) == 0x10) {
            uVar3 = 0x12;
          }
          else if (cRam200defe2 == '\x01') {
            uVar3 = 0x12;
          }
          else {
            uVar3 = 0x11;
          }
          FUN_0c710d6c(iVar7,uVar3);
        }
        iVar5 = FUN_0c710da8(iVar7);
        iVar6 = FUN_0c710dc0();
        if (iVar6 == 0x10) {
          iVar6 = *(int *)(iVar2 + 0x3c);
          if (iVar6 == 0) {
            if (iVar5 == 0x11) {
              FUN_0c719fe0(iVar7);
              iVar6 = *(int *)(iVar2 + 0x3c);
            }
            else if ((iVar5 == 0x12) && (*(int *)(iVar2 + 0x4c) == 0x100)) {
              FUN_0c71b650(iVar7);
              iVar6 = *(int *)(iVar2 + 0x3c);
            }
          }
        }
        else {
          iVar6 = *(int *)(iVar2 + 0x40);
          if ((iVar6 == 0) && (*(int *)(iVar2 + 0x4c) == 0x100)) {
            FUN_0c711cc4(iVar7);
            iVar6 = *(int *)(iVar2 + 0x40);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x0c7102e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar6 + 8))(iVar7,param_2 + 8,uVar4);
        return;
      }
    }
  }
  return;
}


