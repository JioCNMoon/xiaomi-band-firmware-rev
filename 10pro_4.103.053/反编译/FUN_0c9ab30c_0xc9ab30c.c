// FUN_0c9ab30c @ 0xc9ab30c  (thumb)

undefined4 FUN_0c9ab30c(void)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int *unaff_r5;
  int unaff_r7;
  
code_r0x0c9ab30c:
  FUN_0c9aae34();
FUN_0c9ab24c:
  do {
    iVar4 = *unaff_r5;
    while (iVar4 = FUN_0c99177c(*(undefined4 *)(iVar4 + 4),unaff_r7 + 4,0), iVar4 != -1) {
      uVar3 = *(uint *)(unaff_r7 + 4);
      if (uVar3 < 0x21) {
        switch(uVar3) {
        case 1:
          puVar5 = *(ushort **)(unaff_r7 + 8);
          if ((*puVar5 & 0xff00) == 0x4000) {
            iVar4 = FUN_0c9aaeec(puVar5);
            if (iVar4 == 0) goto FUN_0c9ab24c;
LAB_0c9ab2ae:
            FUN_0c99cc54(puVar5);
          }
          else {
            if ((*puVar5 & 0xff00) != 0x4300) goto LAB_0c9ab2ae;
            FUN_0c9a9364(puVar5);
            FUN_0c99cc54(puVar5);
          }
          iVar4 = *unaff_r5;
          break;
        default:
          goto FUN_0c9ab24c;
        case 4:
          FUN_0c9a7ac0(*(undefined4 *)(unaff_r7 + 8));
          iVar4 = *unaff_r5;
          break;
        case 0x10:
          uVar2 = **(ushort **)(unaff_r7 + 8);
          if (uVar2 < 5) {
            switch(uVar2) {
            case 0:
              goto FUN_0c9ab2f8;
            case 1:
              FUN_0c9a9988();
              goto FUN_0c9ab24c;
            case 2:
              goto code_r0x0c9ab30c;
            default:
              goto FUN_0c9ab24c;
            case 4:
              FUN_0c9aa36c();
              goto FUN_0c9ab24c;
            }
          }
          if (uVar2 != 0x6f) goto FUN_0c9ab24c;
          uRam2011f3a9 = 0;
FUN_0c9ab2f8:
          FUN_0c9a9dac();
          iVar4 = *unaff_r5;
          break;
        case 0x20:
          sVar1 = **(short **)(unaff_r7 + 8);
          if (sVar1 == 0x6a) {
            FUN_0c9ae7f8();
            iVar4 = *unaff_r5;
          }
          else if (sVar1 == 0x6b) {
            FUN_0c9b0470();
            iVar4 = *unaff_r5;
          }
          else {
            if (sVar1 != 0x69) goto FUN_0c9ab24c;
            FUN_0c9abbe4();
            iVar4 = *unaff_r5;
          }
        }
      }
      else {
        if (uVar3 != 0x100) {
          if (uVar3 == 0x8000) {
            FUN_0c99d0d0(*(undefined4 *)(*unaff_r5 + 8));
            FUN_0c99d108(*(undefined4 *)*unaff_r5);
            return 0;
          }
          if (uVar3 == 0x40) {
            FUN_0c9a7af8(**(undefined2 **)(unaff_r7 + 8));
          }
          break;
        }
        FUN_0c9a8ee0(2);
        FUN_0c9a7d8c(0);
        iVar4 = *unaff_r5;
      }
    }
  } while( true );
}


