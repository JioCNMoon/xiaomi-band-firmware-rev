// FUN_0c434cd0 @ 0xc434cd0  (thumb)

bool FUN_0c434cd0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = param_1[3];
  uVar3 = param_1[1];
  uVar1 = uVar2 >> 3;
  if (uVar1 + 1 < uVar3) {
    param_1[4] = (uint)(ushort)(CONCAT11(*(undefined1 *)(*param_1 + uVar1 + 1),
                                         *(undefined1 *)(*param_1 + uVar1)) >> (uVar2 & 7));
    bVar4 = true;
  }
  else {
    bVar4 = uVar1 < uVar3;
    if (bVar4) {
      uVar3 = *param_1;
    }
    param_1[4] = 0;
    if (bVar4) {
      uVar1 = (uint)*(byte *)(uVar3 + uVar1);
    }
    if (bVar4) {
      param_1[4] = uVar1;
    }
    param_1[4] = param_1[4] >> (uVar2 & 7);
    bVar4 = uVar2 + 3 <= param_1[2];
  }
  return bVar4;
}


