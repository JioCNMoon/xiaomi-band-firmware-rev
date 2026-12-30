// FUN_0c27ddd4 @ 0xc27ddd4  (thumb)

void FUN_0c27ddd4(void)

{
  int iVar1;
  int iVar2;
  code *in_r3;
  code *pcVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar5;
  int unaff_r9;
  int iVar6;
  
  do {
    if (in_r3 != (code *)0x0) {
      (*in_r3)(unaff_r4);
    }
    FUN_0c27dcf4(unaff_r4);
    (**(code **)(unaff_r9 + 8))(unaff_r9,unaff_r4);
    unaff_r4 = *(int *)(unaff_r6 + 0x54);
    if (unaff_r4 == 0) {
      if (unaff_r5 != 0) {
        iVar4 = *(int *)(unaff_r6 + 0x6c);
        while (iVar4 != 0) {
          iVar6 = *(int *)(iVar4 + 4);
          iVar4 = *(int *)(iVar4 + 8);
          if (*(code **)(iVar4 + 8) != (code *)0x0) {
            (**(code **)(iVar4 + 8))(iVar4);
          }
          pcVar3 = *(code **)(*(int *)(unaff_r8 + 0xc) + 0x3c);
          if (pcVar3 != (code *)0x0) {
            (*pcVar3)(iVar4);
          }
          if (*(int *)(iVar4 + 0x28) != 0) {
            (**(code **)(unaff_r5 + 8))();
            *(undefined4 *)(iVar4 + 0x28) = 0;
          }
          (**(code **)(unaff_r5 + 8))();
          (**(code **)(unaff_r5 + 8))();
          iVar4 = iVar6;
        }
        *(undefined4 *)(unaff_r6 + 0x6c) = 0;
        *(undefined4 *)(unaff_r6 + 0x70) = 0;
      }
      *(undefined4 *)(unaff_r6 + 0x58) = 0;
      if (*(code **)(unaff_r6 + 0x30) != (code *)0x0) {
        (**(code **)(unaff_r6 + 0x30))();
      }
      FUN_0c27d430();
      pcVar3 = *(code **)(*(int *)(unaff_r7 + 4) + 0x34);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
      iVar4 = *(int *)(unaff_r6 + 0x68);
      uVar5 = *(uint *)(unaff_r6 + 8);
      if (iVar4 != 0) {
        iVar6 = *(int *)(iVar4 + 0x1c);
        if (*(code **)(iVar4 + 0x18) != (code *)0x0) {
          (**(code **)(iVar4 + 0x18))(iVar4);
        }
        if ((uVar5 & 0x400) == 0) {
          (**(code **)(iVar6 + 8))(iVar6,iVar4);
        }
      }
      *(undefined4 *)(unaff_r6 + 0x68) = 0;
      if (*(int *)(unaff_r6 + 0x80) != 0) {
        (**(code **)(unaff_r5 + 8))();
        *(undefined4 *)(unaff_r6 + 0x80) = 0;
      }
      (**(code **)(unaff_r5 + 8))();
      return;
    }
    iVar4 = *(int *)(unaff_r4 + 4);
    iVar6 = *(int *)(iVar4 + 0x54);
    if (iVar6 == 0) {
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    unaff_r9 = *(int *)(*(int *)(iVar4 + 0x60) + 8);
    while (iVar2 = iVar6, unaff_r4 != iVar6) {
      while (iVar1 = iVar2, iVar2 = *(int *)(iVar1 + 8), iVar2 != 0) {
        if (iVar2 == unaff_r4) {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(unaff_r4 + 8);
          goto LAB_0c27ddd2;
        }
      }
    }
    *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(unaff_r4 + 8);
LAB_0c27ddd2:
    in_r3 = *(code **)(unaff_r4 + 0x14);
  } while( true );
}


