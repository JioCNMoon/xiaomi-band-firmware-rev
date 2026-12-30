// FUN_0c2c7fe0 @ 0xc2c7fe0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c7fe0(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr12;
  undefined2 uStack_2c;
  ushort uStack_2a;
  ushort uStack_28;
  byte abStack_24 [2];
  undefined4 uStack_22;
  uint uStack_1e;
  
  uVar3 = *(uint *)(param_1 + 0xa0);
  uVar4 = uVar3 & 1;
  if (uVar4 == 0) {
    long_page(param_1,0x2cb4fd60);
    coprocessor_moveto(0xc,6,5,param_3,in_cr12,in_cr4);
    coprocessor_loadlong(0xc,in_cr2,uVar3 * 0x800000 + -0x2d0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)(uVar3 << 0x1d) < 0) {
LAB_0c2c8078:
    FUN_0c2c6f60(param_1);
    FUN_0c2be6bc(param_1,0x2cb4fd50);
    return;
  }
  if (*(byte *)(param_1 + 0x17b) == 3) {
    if (-1 < (int)(uVar3 << 0x1e)) goto LAB_0c2c8078;
    if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x1a < 0)) goto LAB_0c2c8096;
  }
  else {
    if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x1a < 0)) {
LAB_0c2c8096:
      FUN_0c2c6f60(param_1);
      FUN_0c2be6bc(param_1,0x2cb4eae4);
      return;
    }
    if ((*(byte *)(param_1 + 0x17b) & 2) == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 6;
    }
  }
  if (uVar4 == param_3) {
    FUN_0c2c215c(param_1,&uStack_2c,uVar4);
    FUN_0c2bb694(param_1,&uStack_2c,uVar4);
    iVar2 = FUN_0c2c6ae0(param_1);
    if (iVar2 == 0) {
      abStack_24[0] = (byte)uStack_2c;
      uVar3 = (uint)(byte)uStack_2c;
      if (*(byte *)(param_1 + 0x17b) == 3) {
        if ((param_2 == 0) || (*(ushort *)(param_2 + 0x14) == 0)) {
          uVar1 = 0;
          uStack_22 = 0;
        }
        else {
          if (*(ushort *)(param_2 + 0x14) <= uVar3) {
            FUN_0c2be6bc(param_1,0x2cb4febc);
            return;
          }
          iVar2 = *(int *)(param_1 + 0x168) + uVar3 * 3;
          uStack_22 = (uint)CONCAT12(*(undefined1 *)(iVar2 + 1),
                                     (ushort)*(byte *)(*(int *)(param_1 + 0x168) + uVar3 * 3));
          uVar1 = (ushort)*(byte *)(iVar2 + 2);
        }
        uStack_1e = (uint)uVar1;
LAB_0c2c80c2:
        FUN_0c2ca0dc(param_1,param_2,abStack_24);
        return;
      }
      uVar4 = (uint)*(byte *)(param_1 + 0x17c);
      if ((int)((uint)*(byte *)(param_1 + 0x17b) << 0x1e) < 0) {
        if ((8 < uVar4) ||
           ((char)uStack_28 == '\0' && ((char)uStack_2a == '\0' && (byte)uStack_2c == 0))) {
          uStack_22 = CONCAT22((ushort)((uStack_2a & 0xff) << 8) | uStack_2a >> 8,
                               (ushort)((uStack_2c & 0xff) << 8) | uStack_2c >> 8);
          abStack_24[0] = 0;
          uStack_1e = (uint)(ushort)((ushort)((uStack_28 & 0xff) << 8) | uStack_28 >> 8);
          goto LAB_0c2c80c2;
        }
        FUN_0c2be6bc(param_1,0x2cb4fee0);
      }
      else {
        if ((8 < uVar4) || ((uVar3 == 0 && (uStack_2c._1_1_ >> uVar4 == 0)))) {
          abStack_24[0] = 0;
          uStack_22 = (uStack_2c & 0xff) << 8 | (uint)(uStack_2c >> 8);
          uStack_22 = uStack_22 | uStack_22 << 0x10;
          uStack_1e = uStack_22;
          goto LAB_0c2c80c2;
        }
        FUN_0c2be6bc(param_1,0x2cb4fecc);
      }
    }
  }
  else {
    FUN_0c2c6f60(param_1);
    FUN_0c2be6bc(param_1,0x2cb605d8);
  }
  return;
}


