// lv_bin_decoder_init @ 0xc8ff34f  (thumb)

/* WARNING: Possible PIC construction at 0x0c1ff008: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c1ff00c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_bin_decoder_init(void)

{
  int *piVar1;
  int iVar2;
  int extraout_r3;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int unaff_r7;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  piVar1 = (int *)func_0x0c8fe908();
  (**(code **)(*(int *)(_DAT_0c8ff3c0 + 0x1c) + 0xb0))(_DAT_0c8ff3c8,_DAT_0c8ff3c4,piVar1);
  piVar3 = *(int **)(unaff_r7 + 4);
  piVar4 = *(int **)(unaff_r7 + 8);
  iVar5 = *(int *)(unaff_r7 + 0xc);
  piVar6 = *(int **)(unaff_r7 + 0x10);
  iVar8 = *(int *)(unaff_r7 + 0x14);
  iVar2 = extraout_r3;
  piVar7 = (int *)(unaff_r7 + 0x18);
SUB_0c1feff0:
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar7[-1] = iVar8;
  piVar7[-2] = (int)piVar6;
  piVar7[-3] = iVar5;
  piVar7[-4] = (int)piVar4;
  piVar7[-5] = (int)piVar3;
  piVar6 = piVar7 + -6;
  *piVar6 = iVar2;
  iVar5 = _DAT_0c1ff038;
  piVar4 = piVar1;
  do {
    iVar2 = piVar4[3];
    piVar3 = (int *)*piVar4;
    if (-1 < iVar2 << 0x17) {
      piVar1 = (int *)piVar4[2];
      if (piVar1 != (int *)0x0) break;
      if (piVar4[4] != 0) {
        (**(code **)(iVar5 + 4))();
        iVar2 = piVar4[3];
      }
    }
    if ((-1 < iVar2 << 0x16) && (piVar4[10] != 0)) {
      (**(code **)(iVar5 + 4))();
    }
    (**(code **)(iVar5 + 4))(piVar4);
    piVar4 = piVar3;
    if (piVar3 == (int *)0x0) {
      return;
    }
  } while( true );
  iVar8 = 0xc1ff00d;
  piVar7 = piVar6;
  goto SUB_0c1feff0;
}


