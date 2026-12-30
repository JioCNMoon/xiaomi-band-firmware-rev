// FUN_0c333b48 @ 0xc333b48  (thumb)

undefined4 FUN_0c333b48(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c330f78(param_1,param_1,param_3,param_4,param_4);
  iVar2 = (int)uVar3;
  if (iVar2 == 0) {
    return 2;
  }
  bVar1 = *(byte *)(iVar2 + 0xe);
  if (3 < bVar1) {
    if (*param_3 == '\0') {
      *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) | 1;
    }
    else if ((int)((uint)*(ushort *)(iVar2 + 0xc) << 0x1e) < 0) {
      FUN_0c333af0();
      goto LAB_0c333b9a;
    }
    if (bVar1 == 4) {
      if ((int)((uint)*(ushort *)(iVar2 + 0xc) << 0x13) < 0) {
        FUN_0c3338d4(iVar2,0x13);
      }
    }
    else if ((bVar1 == 5) && ((int)((uint)*(ushort *)(iVar2 + 0xc) << 0x1f) < 0)) {
      FUN_0c330ffc(*(undefined4 *)*puRam200d5140,(int)((ulonglong)uVar3 >> 0x20),0);
      *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) & 0xfffc;
    }
  }
LAB_0c333b9a:
  *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) & 0xefff;
  return 1;
}


