// FUN_0c22acf0 @ 0xc22acf0  (thumb)

longlong FUN_0c22acf0(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_50 [68];
  
  if (((param_4 == -1) && (param_5 == *(ushort *)(param_3 + 6))) &&
     (*(int **)(param_3 + 0x20) != (int *)0x0)) {
    iVar1 = **(int **)(param_3 + 0x20);
    if (iVar1 < 0) {
      uVar6 = FUN_0ca9d318();
      uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
      iVar1 = (int)uVar6;
      uVar4 = uVar3 & 0x7fffffff;
      if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(iVar1 == 0)) {
        iVar5 = uVar3 + 0x8007fff4;
      }
      else {
        iVar1 = 0;
        iVar5 = -0xc;
      }
      return CONCAT44(iVar5,iVar1);
    }
    return (longlong)iVar1;
  }
  uVar2 = FUN_0c211018(*(int *)(param_1 + 0x10),auStack_50,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x10) + 0x44) + param_5 * 0x18 + 4));
  FUN_0c22687c(param_1,0x2cbe2410,uVar2);
  return 0x600000000;
}


