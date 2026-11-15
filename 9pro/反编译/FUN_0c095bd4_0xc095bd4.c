//  @ 0xc095bd4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined1 * FUN_0c095bd4(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int unaff_r6;
  
  puVar2 = puRam20098244;
  if (((int)puRam20098244 < 0) &&
     (puVar2 = (undefined1 *)func_0x0c069dfc(0x20098234), -1 < (int)puVar2)) {
    uVar4 = (uint)bRam200b1ae4;
    puVar2 = (undefined1 *)(uVar4 & 1);
    if ((bRam200b1ae4 & 1) == 0) {
      bVar5 = 1;
LAB_0c095c04:
      bRam200b1ae4 = bVar5 | bRam200b1ae4;
      *(undefined **)((int)puVar2 * 4 + 0x200b1ad4) = &UNK_0c111f7d;
    }
    else {
      if (-1 < (int)(uVar4 << 0x1e)) {
        puVar2 = (undefined1 *)0x1;
        bVar5 = 2;
        goto LAB_0c095c04;
      }
      if (-1 < (int)(uVar4 << 0x1d)) {
        puVar2 = (undefined1 *)0x2;
        bVar5 = 4;
        goto LAB_0c095c04;
      }
      if (-1 < (int)(uVar4 << 0x1c)) {
        puVar2 = (undefined1 *)0x3;
        bVar5 = 8;
        goto LAB_0c095c04;
      }
      puVar2 = (undefined1 *)0xffffffa9;
    }
    func_0x0c069e8c(0x20098234);
  }
  puRam20098244 = puVar2;
  puVar2 = puRam20098244;
  if ((int)puRam20098244 < 0) {
LAB_0c095c78:
    iVar3 = func_0x0c064b8a(0x2c624ef9,0x124,0);
    *(short *)(iVar3 + 0x12) = (short)puVar2;
    *(short *)(unaff_r6 + 0x10) = (short)puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar3 = func_0x0c06f4ac();
  if ((3 < (int)puVar2) ||
     (puVar2 = *(undefined1 **)(iVar3 + (int)puVar2 * 4 + 0x14), puVar2 == (undefined1 *)0x0)) {
    puVar2 = (undefined1 *)(*pcRam2009ff3c)(1,0x260);
    if (puVar2 == (undefined1 *)0x0) goto LAB_0c095c78;
    *puVar2 = 0;
    puVar2[0x24c] = 0;
    puVar1 = puRam20098244;
    *(undefined4 *)(puVar2 + 0x254) = 0xffffffff;
    *(undefined4 *)(puVar2 + 600) = 0xffffffff;
    iVar3 = func_0x0c06f4ac();
    if (puVar1 < (undefined1 *)0x4) {
      *(undefined1 **)(iVar3 + (int)puVar1 * 4 + 0x14) = puVar2;
    }
  }
  return puVar2;
}


