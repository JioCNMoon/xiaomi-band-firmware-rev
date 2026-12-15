// FUN_0c8cf04e @ 0xc8cf04e  (thumb)

undefined4 * FUN_0c8cf04e(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined4 *puVar5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0ca4ef40(3,0,0x2cccafd4,0x2cc66bd0);
  }
  else {
    unaff_r7[1] = 0;
    uVar1 = FUN_0c8cd3a4();
    if (((int)uVar1 < 1) || (puVar5 = (undefined4 *)unaff_r7[1], puVar5 == (undefined4 *)0x0)) {
      FUN_0ca4ef40(3,0,0x2cccafec,0x2cc66bd0);
    }
    else {
      if (uVar1 < 8) {
        puVar3 = (undefined4 *)FUN_0ca58054(8);
        func_0x0c595e30(puVar3,puVar5,uVar1);
        FUN_0c8ccdac(puVar5);
        unaff_r7[1] = puVar3;
        puVar2 = (undefined4 *)FUN_0c8fd198(0x18);
        puVar5 = puVar3;
      }
      else {
        puVar2 = (undefined4 *)FUN_0c8fd198(0x18);
      }
      if (puVar2 != (undefined4 *)0x0) {
        uVar4 = *unaff_r7;
        puVar2[2] = 0;
        *puVar2 = unaff_r5;
        puVar2[1] = uVar4;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        *(byte *)(puVar2 + 2) = *(byte *)(puVar2 + 2) & 0xfe | *(byte *)((int)puVar5 + 5) & 1;
        *(undefined2 *)((int)puVar2 + 10) = *(undefined2 *)((int)puVar5 + 6);
        puVar2[3] = puVar5[2];
        puVar3 = (undefined4 *)FUN_0c8fd198(8);
        puVar2[5] = puVar3;
        *(byte *)(puVar2 + 2) = *(byte *)(puVar2 + 2) & 0xfd;
        *(undefined1 *)(puVar2 + 4) = 1;
        *puVar3 = *puVar5;
        *(undefined1 *)(puVar2[5] + 4) = 0;
        FUN_0ca57f88(puVar5);
        return puVar2;
      }
      FUN_0ca57f88(puVar5);
      FUN_0ca4ef40(3,0,0x2cccb6b0,0x2cc66bd0);
    }
  }
  return (undefined4 *)0x0;
}


