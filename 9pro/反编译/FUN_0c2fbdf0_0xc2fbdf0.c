// FUN_0c2fbdf0 @ 0xc2fbdf0  (thumb)

uint FUN_0c2fbdf0(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  iVar3 = param_4;
  if ((param_1 != 0) && (uVar2 = param_3, param_2 != 0)) goto LAB_0c2fbe0c;
  uVar1 = 0x167;
  while( true ) {
    uVar2 = 0;
    uVar5 = FUN_0c064b8a(0x2c6f0557,uVar1,0,param_4,iVar3);
LAB_0c2fbe0c:
    iVar4 = (int)((ulonglong)uVar5 >> 0x20);
    param_4 = uVar2 << 0x13;
    if (param_4 < 0) break;
    if (*(int *)(iVar4 + 0x54) != 0) {
      if (((((int)uVar5 == *(int *)(iVar4 + 0x54)) && (*(short *)((int)uVar5 + 0x3e) == 0)) &&
          ((param_3 & 0x12) == 0x10)) && (iVar3 = *(int *)(iVar4 + 0x4c), iVar3 != 0)) {
        FUN_0c2f7328(param_2,iVar3 + 4);
        iVar4 = *(int *)(iVar3 + 0x84);
        FUN_0c2f7010(param_1);
        *(int *)(param_1 + 0x30) = iVar4;
        *(uint *)(param_1 + 0x34) =
             ((*(byte *)(iVar4 + 5) + 0xc) - (uint)*(byte *)(param_1 + 0x19)) + iVar4;
        *(short *)(param_1 + 0x3c) = (short)*(undefined4 *)(iVar4 + 8);
        param_3 = param_3 & 0xffef;
        *(short *)(param_1 + 0x3e) = (short)*(undefined4 *)(*(int *)(iVar3 + 0x84) + 8) + -0x1c;
        _removeRequestCache(param_2);
      }
      return param_3;
    }
    uVar1 = 0x184;
  }
  _removeRequestCache(iVar4);
  return param_3;
}


