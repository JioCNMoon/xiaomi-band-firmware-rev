// FUN_0c32d188 @ 0xc32d188  (thumb)

void FUN_0c32d188(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  
  if (*(ushort *)(param_3 + 6) == param_4) {
    iVar2 = FUN_0c32d104(param_3);
  }
  else {
    iVar2 = FUN_0c32ce24();
  }
  if (iVar2 == 0) {
    iVar3 = 0x102;
  }
  else {
    (**(code **)(param_3 + 0xc))();
    iVar3 = FUN_0c323d18();
    if (iVar3 == 0) {
      if (*(short *)(param_3 + 6) == 0x2011) {
        uVar5 = *(uint *)(iVar2 + 8) | 0x50;
      }
      else {
        if (*(short *)(param_3 + 6) != 0x2027) goto LAB_0c32d1c6;
        uVar5 = *(uint *)(iVar2 + 8) | 0xa0;
      }
      *(uint *)(iVar2 + 8) = uVar5;
      goto LAB_0c32d1c6;
    }
  }
  uVar1 = *(ushort *)(param_3 + 6);
  if (uVar1 == 0x2027) {
    pcVar4 = pcRam200d51e8;
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffffeff;
      pcVar4 = pcRam200d51e8;
    }
  }
  else if (uVar1 < 0x2028) {
    pcVar4 = pcRam200d51e0;
    if ((uVar1 != 0x2011) && (pcVar4 = pcRam200d51e4, uVar1 != 0x2012)) goto LAB_0c32d1c6;
  }
  else {
    pcVar4 = pcRam200d51ec;
    if (uVar1 != 0x2028) goto LAB_0c32d1c6;
  }
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(param_3,iVar3);
  }
LAB_0c32d1c6:
  FUN_0c070790(param_3);
  return;
}


