// FUN_0c723158 @ 0xc723158  (thumb)

undefined4 * FUN_0c723158(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 auStack_19 [5];
  
  puVar1 = (undefined4 *)FUN_0ca58054(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc80104,0x2cc7fff4,0x2cdd7628);
  }
  else {
    puVar1[2] = 0xc7230f1;
    puVar1[3] = 0xc723101;
    *puVar1 = 0xc7230e1;
    puVar1[1] = 0xc72312d;
    auStack_19[0] = 0;
    iVar2 = FUN_0c54c948(0x2cc8012c,0);
    if (iVar2 < 1) {
      iVar2 = FUN_0c914678(0x2cc800d0,0x2cc800f4,auStack_19,1);
      uVar3 = 0;
      if (iVar2 == 1) {
        uVar3 = auStack_19[0];
      }
      *(undefined1 *)(puVar1 + 4) = uVar3;
    }
    else {
      auStack_19[0] = (undefined1)iVar2;
      FUN_0c914580(0x2cc800d0);
      FUN_0c54bedc(0x2cc8012c);
      *(undefined1 *)(puVar1 + 4) = auStack_19[0];
      FUN_0ca4ef40(6,0,0x2cc80154,0x2cc7fff4,0x2cdd7614,auStack_19[0]);
    }
    iVar2 = FUN_0c54c948(0x2cc80184,0);
    if (iVar2 < 1) {
      uVar3 = 0;
      auStack_19[0] = 0;
      iVar2 = FUN_0c914678(0x2cc800d0,0x2cc800bc,auStack_19,1);
      if (iVar2 == 1) {
        uVar3 = auStack_19[0];
      }
      *(undefined1 *)((int)puVar1 + 0x11) = uVar3;
    }
    else {
      auStack_19[0] = (undefined1)iVar2;
      FUN_0c914580(0x2cc800d0,0x2cc800bc,auStack_19,1);
      FUN_0c54bedc(0x2cc80184);
      *(undefined1 *)((int)puVar1 + 0x11) = auStack_19[0];
      FUN_0ca4ef40(6,0,0x2cc801a0,0x2cc7fff4,0x2cdd7614,auStack_19[0]);
      uVar3 = *(undefined1 *)((int)puVar1 + 0x11);
    }
    FUN_0ca4ef40(6,0,0x2cc801d4,0x2cc7fff4,0x2cdd7628,*(undefined1 *)(puVar1 + 4),uVar3);
  }
  return puVar1;
}


