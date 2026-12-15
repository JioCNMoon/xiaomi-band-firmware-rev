// FUN_0c3ec13c @ 0xc3ec13c  (thumb)

void FUN_0c3ec13c(float param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  int iStack_14;
  
  uVar2 = *param_2;
  FUN_0c4ad018(&uStack_1c,(int)param_1);
  iVar1 = iStack_14;
  if (-1 < (int)(uStack_1c << 0x1f)) {
    iVar1 = (int)&uStack_1c + 1;
  }
  FUN_0c43ef40(uVar2,iVar1);
  if (-1 < (int)(uStack_1c << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
  return;
}


