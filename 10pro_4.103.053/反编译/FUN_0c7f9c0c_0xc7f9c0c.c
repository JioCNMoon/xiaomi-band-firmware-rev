// FUN_0c7f9c0c @ 0xc7f9c0c  (thumb)

void FUN_0c7f9c0c(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar2 = func_0x0c596998();
  func_0x0c5976f0(param_1);
  iVar3 = func_0x0c5965c0();
  if (iVar2 == 7) {
    bVar4 = iVar3 << 0x1f < 0;
    bVar1 = !bVar4;
    if (bVar4) {
      *(ushort *)(iRam20113e74 + 0x31) = (ushort)bVar1;
    }
    else {
      *(bool *)(iRam20113e74 + 0x31) = bVar1;
    }
    return;
  }
  return;
}


