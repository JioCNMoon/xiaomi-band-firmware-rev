// scale_end_2 @ 0xc6dddc4  (thumb)

void scale_end_2(int param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  if ((((param_1 != 0) && (pcVar3 = *(char **)(param_1 + 0x114), pcVar3 != (char *)0x0)) &&
      (*(int *)(param_1 + 0x118) != 0)) && (*pcVar3 == '\x01')) {
    cVar1 = pcVar3[4];
    if ((cVar1 == '\0') && (cRam201094a1 != '\0')) {
      FUN_0ca4ef40(6,0,0x2cc70de4,0x2cc6f468,0x2cdd33d4,cRam200dda34,cRam20109581,cRam20109570);
      if ((cRam20109581 != '\0') || ((cRam200dda34 != -1 || (cRam20109570 != '\0')))) {
        FUN_0ca61a5c(2,&uStack_38);
        uVar2 = iStack_30 / 1000000;
        uVar5 = uStack_38 * 1000 + uVar2;
        iVar6 = ((iStack_34 +
                 ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                  (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                 (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2);
        if ((uRam20109428 == 0 && iRam2010942c == 0) ||
           (iVar6 - iRam2010942c != (uint)(uVar5 < uRam20109428) ||
            (iVar6 - iRam2010942c) - (uint)(uVar5 < uRam20109428) <
            (uint)(29999 < uVar5 - uRam20109428))) {
          if (cRam20109581 == '\0') {
            uVar4 = 0x2cc70de0;
            if (cRam200dda34 != -1) {
              uVar4 = 0x2cc70668;
            }
          }
          else {
            uVar4 = 0x2cc4ae38;
          }
          FUN_0c9ef2d8(3,0,0x3939347d,0x2cdd33c8,uVar4);
          uRam20109428 = uVar5;
          iRam2010942c = iVar6;
          if (uVar5 == 0 && iVar6 == 0) {
            uRam20109428 = 1;
            iRam2010942c = 0;
          }
        }
      }
      FUN_0c6ddc60();
    }
    cRam201094a1 = cVar1 != '\0';
    return;
  }
  return;
}


