// FUN_0c6dddd8 @ 0xc6dddd8  (thumb)

void FUN_0c6dddd8(void)

{
  uint uVar1;
  int in_r3;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  bVar5 = *(char *)(in_r3 + 4) != '\0';
  if ((!bVar5) && (cRam201094a1 != '\0')) {
    FUN_0ca4ef40(6,0,0x2cc70de4,0x2cc6f468,0x2cdd33d4,cRam200dda34,cRam20109581,cRam20109570);
    if ((cRam20109581 != '\0') || ((cRam200dda34 != -1 || (cRam20109570 != '\0')))) {
      FUN_0ca61a5c(2,&uStack_38);
      uVar1 = iStack_30 / 1000000;
      uVar3 = uStack_38 * 1000 + uVar1;
      iVar4 = ((iStack_34 +
               ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar1);
      if ((uRam20109428 == 0 && iRam2010942c == 0) ||
         (iVar4 - iRam2010942c != (uint)(uVar3 < uRam20109428) ||
          (iVar4 - iRam2010942c) - (uint)(uVar3 < uRam20109428) <
          (uint)(29999 < uVar3 - uRam20109428))) {
        if (cRam20109581 == '\0') {
          uVar2 = 0x2cc70de0;
          if (cRam200dda34 != -1) {
            uVar2 = 0x2cc70668;
          }
        }
        else {
          uVar2 = 0x2cc4ae38;
        }
        FUN_0c9ef2d8(3,0,0x3939347d,0x2cdd33c8,uVar2);
        uRam20109428 = uVar3;
        iRam2010942c = iVar4;
        if (uVar3 == 0 && iVar4 == 0) {
          uRam20109428 = 1;
          iRam2010942c = 0;
        }
      }
    }
    FUN_0c6ddc60();
  }
  cRam201094a1 = bVar5;
  return;
}


