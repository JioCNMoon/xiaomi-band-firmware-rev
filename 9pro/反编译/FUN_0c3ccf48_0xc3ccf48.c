// FUN_0c3ccf48 @ 0xc3ccf48  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0c3ccf48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r8;
  bool bVar6;
  
  if (0x5c < unaff_r4) {
    if ((unaff_r4 == 0x5d) || (unaff_r8 == 0x1a)) {
      puVar5 = (undefined4 *)FUN_0c07110c(1,0x24,param_3,param_4,param_1);
      if (puVar5 == (undefined4 *)0x0) {
        FUN_0c06b0e8(6,0x2c74fbc0,0x2c68549b);
      }
      else {
        FUN_0c06b0e8(6,0x2c74fb91,0x2c68549b);
        bVar6 = unaff_r8 == 6;
        if (bVar6) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0x101;
        }
        if (bVar6) {
          *(char *)(puVar5 + 3) = (char)uVar4;
        }
        if (!bVar6) {
          *(undefined2 *)(puVar5 + 3) = uVar4;
        }
        *(byte *)((int)puVar5 + 0xe) = (byte)((uint)(unaff_r5 << 3) >> 0x1f);
        *(byte *)((int)puVar5 + 0xf) = (byte)((uint)(unaff_r5 << 2) >> 0x1f);
        *(byte *)(puVar5 + 4) = (byte)((uint)(unaff_r5 << 1) >> 0x1f);
        puVar5[6] = puVar5 + 6;
        puVar5[7] = puVar5 + 6;
        uVar2 = _FUN_0c3ccf48;
        puVar5[2] = param_2;
        *(byte *)((int)puVar5 + 0x11) = (byte)((uint)unaff_r5 >> 0x1f);
        iVar3 = FUN_0c3cbc10(uVar2);
        puVar5[8] = iVar3;
        if (iVar3 != 0) {
          if (*(char *)(puVar5 + 3) != '\0') {
            FUN_0c3cc800(iVar3,1);
          }
          if (*(char *)((int)puVar5 + 0xd) != '\0') {
            FUN_0c3cce14(puVar5[8],1);
          }
          if (*(char *)(puVar5 + 4) != '\0') {
            FUN_0c3cbcc4(puVar5[8],2);
          }
          if (*(char *)((int)puVar5 + 0x11) != '\0') {
            FUN_0c3cbd10(puVar5[8],2);
          }
        }
        iVar3 = iRam0c3ccf4c;
        puVar1 = (undefined4 *)(iRam0c3ccf4c + 4);
        *puVar5 = *puVar1;
        puVar5[1] = puVar1;
        *(undefined4 **)(*(int *)(iVar3 + 4) + 4) = puVar5;
        *(undefined4 **)(iVar3 + 4) = puVar5;
      }
    }
    else {
      FUN_0c06b0e8(6,0x2c74fb6d,0x2c68549b,0x2c75092b,param_1);
      puVar5 = (undefined4 *)0x0;
    }
    return puVar5;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


