// FUN_0c222538 @ 0xc222538  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c222538(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000004;
  
  piVar4 = (int *)*in_stack_00000004;
  uVar5 = in_stack_00000004[1];
  if (uVar5 == 0) {
    uVar7 = FUN_0ca9d338(piVar4);
LAB_0c222550:
    uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar2 = (undefined4)uVar7;
    uVar6 = uVar5 & 0x7fffffff;
    iVar1 = FUN_0ca9d940(uVar2,uVar6,0xffffffff,0x7fefffff);
    if ((iVar1 == 0) && (iVar1 = FUN_0ca9d92c(uVar2,uVar6,0xffffffff,0x7fefffff), iVar1 == 0)) {
      uVar7 = FUN_0caa4820(uVar2);
      iVar1 = FUN_0ca9d8dc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar5);
      if ((iVar1 != 0) && (iVar1 = FUN_0ca9d904(uVar2,uVar6,0xffffffff,0x433fffff), iVar1 != 0)) {
        uVar2 = 1;
        uVar3 = 1;
        goto LAB_0c2225ac;
      }
    }
  }
  else if (0x11 < uVar5 + 0xb) {
    if (uVar5 < 0xfffffff5) {
      uVar7 = CONCAT44(uVar5 + 0x7ff8000c,piVar4);
    }
    else {
      *piVar4 = *piVar4 + 1;
      uVar7 = FUN_0c2217d4();
      iVar1 = (int)((ulonglong)uVar7 >> 0x20);
      if (iVar1 == 6) {
        uVar2 = 0;
        uVar3 = 6;
        goto LAB_0c2225ac;
      }
      if (iVar1 + 0xbU < 0x12) {
        if (iVar1 != 0) {
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar7 = FUN_0ca9d338();
      }
      else {
        uVar7 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar7);
      }
    }
    goto LAB_0c222550;
  }
  uVar2 = 0;
  uVar3 = 1;
LAB_0c2225ac:
  return CONCAT44(uVar3,uVar2);
}


