// FUN_0c7af02c @ 0xc7af02c  (thumb)

undefined4 FUN_0c7af02c(undefined4 param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = iRam20112088;
  iVar3 = *param_2;
  if (iVar3 == 0x14) {
    FUN_0ca4ef40(6,0,0x2cc9abb0,0x2cc93848,0x2cde4844);
    cRam20112084 = '\0';
  }
  else {
    if (iVar3 == 0x1000004) {
      if (cRam20112084 == '\0') {
        if ((iRam20112088 == 0) || (iVar3 = *(int *)(iRam20112088 + 8), iVar3 == 0)) {
          FUN_0ca4ef40(6,0,0x2cc9ab60,0x2cc93848,0x2cde4828);
          iVar4 = iRam20112088;
        }
        else {
          bVar1 = *(byte *)(iVar3 + 0xc);
          if ((bVar1 & 3) == 3) {
            func_0x0c596a48(*(undefined4 *)(iVar3 + 0x18),4);
            goto LAB_0c7af0cc;
          }
          if ((bVar1 & 3) == 0) {
            *(byte *)(iVar3 + 0xc) = bVar1 & 0xfc | 1;
          }
          else {
            *(byte *)(iVar3 + 0xc) = bVar1 & 0xfc | (bVar1 & 3) + 1 & 3;
          }
        }
        FUN_0c7aeedc(*(undefined4 *)(iVar4 + 8));
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc9ab74,0x2cc93848,0x2cde4844);
      }
LAB_0c7af0cc:
      uVar2 = 1;
      goto LAB_0c7af05e;
    }
    if (iVar3 == 0x12) {
      FUN_0ca4ef40(6,0,0x2cc9ab8c,0x2cc93848,0x2cde4844);
      cRam20112084 = '\x01';
    }
  }
  uVar2 = 0;
LAB_0c7af05e:
  if (((*(int *)(iRam20112088 + 8) != 0) && ((*(byte *)(*(int *)(iRam20112088 + 8) + 0xc) & 3) == 3)
      ) && (*param_2 - 0x12U < 3)) {
    uVar2 = 1;
  }
  return uVar2;
}


