// FUN_0c151d08 @ 0xc151d08  (thumb)

int * FUN_0c151d08(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if ((-1 < iRam200f7180 << 0x1f) && (iVar2 = FUN_0c6895dc(0x200f7180), iVar2 != 0)) {
    if ((-1 < iRam200f718c << 0x1f) && (iVar2 = FUN_0c6895dc(0x200f718c), iVar2 != 0)) {
      FUN_0c1519a4(0x200f6d58,1);
      piRam200f7190 = (int *)0x200f7194;
      uRam200f7194 = 0x200f6d58;
      FUN_0c689614(0x200f718c);
    }
    iRam200f7188 = *piRam200f7190;
    piVar3 = (int *)(iRam200f7188 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    piRam200f7184 = (int *)0x200f7188;
    FUN_0c689614(0x200f7180);
  }
  piVar3 = (int *)(*piRam200f7184 + 4);
  *param_1 = *piRam200f7184;
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  return param_1;
}


