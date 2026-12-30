// FUN_0c764af0 @ 0xc764af0  (thumb)

uint FUN_0c764af0(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = FUN_0c75e1d8();
  if (iVar1 == 0) {
LAB_0c764b18:
    uVar6 = 0;
  }
  else {
    puVar2 = (ushort *)FUN_0c75f454(iVar1,0,param_2,param_3,param_4);
    if (puVar2 != (ushort *)0x0) {
      return (uint)*puVar2;
    }
    iVar3 = 0;
    do {
      do {
        iVar3 = FUN_0c75f3e4(iVar1,iVar3,2);
        if (iVar3 == 0) goto LAB_0c764b18;
        uVar6 = (uint)*(ushort *)(iVar3 + 4);
      } while (uVar6 <= param_3);
      if ((int)((uint)*(ushort *)(iVar3 + 2) << 0x1c) < 0) {
        iVar5 = FUN_0c130b48(iVar3 + 7,0x2cda0468,0xc);
        if (iVar5 == 0) {
          uVar4 = 0;
          if ((*(char *)(iVar3 + 0x15) == cRam2cda0476) && (*(char *)(iVar3 + 0x16) == cRam2cda0477)
             ) {
            uVar4 = (uint)*(ushort *)(iVar3 + 0x13);
          }
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = (uint)*(ushort *)(iVar3 + 7);
      }
    } while (param_2 != uVar4);
  }
  return uVar6;
}


