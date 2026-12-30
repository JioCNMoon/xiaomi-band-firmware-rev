// FUN_0c09f0be @ 0xc09f0be  (thumb)

bool FUN_0c09f0be(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 10);
  if (uVar2 < 5) {
    if (uVar2 < 3) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = uVar2 - 8 < 4;
  }
  return bVar1;
}


