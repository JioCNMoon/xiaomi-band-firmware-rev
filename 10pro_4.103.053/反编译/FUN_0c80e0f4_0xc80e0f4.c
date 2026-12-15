// FUN_0c80e0f4 @ 0xc80e0f4  (thumb)

void FUN_0c80e0f4(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c597408();
  if ((((piRam20114254 != (int *)0x0) && (iVar2 = *piRam20114254, iVar2 != 0)) &&
      (piRam20114254[6] != 0)) &&
     ((-1 < iVar1 && (iVar1 < (int)(uint)*(ushort *)(piRam20114254[6] + 0x28))))) {
                    /* WARNING: Could not recover jumptable at 0x0c80e124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x14))(iVar2,piRam20114254[4],piRam20114254[3]);
    return;
  }
  return;
}


