/* nowrap @ 0xc6b359c */

undefined4 nowrap(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  iVar2 = func_0x0c6a77e4();
  if (iVar2 == 0) {
    uVar1 = func_0x0c6a79de(unaff_r4[0xf]);
    *(undefined1 *)(unaff_r4 + 0xe) = uVar1;
  }
  if (*(short *)(unaff_r4 + 10) == 0) {
    uVar3 = 0x27;
  }
  else if (*(char *)((int)unaff_r4 + 0x3a) == '\x01') {
    uVar3 = 4;
  }
  else {
    uVar3 = 0;
    unaff_r4[2] = unaff_r6;
    unaff_r4[3] = unaff_r5;
    *unaff_r4 = unaff_r6;
    unaff_r4[1] = unaff_r5;
    *(undefined1 *)((int)unaff_r4 + 0x26) = unaff_r7;
  }
  return uVar3;
}

