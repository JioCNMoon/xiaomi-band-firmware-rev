// FUN_0c9c5164 @ 0xc9c5164  (FUN_0c3a2658)

void FUN_0c9c5164(undefined4 param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  uint uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  bVar1 = *param_4;
  if (bVar1 == 0) {
    iVar2 = func_0x0c404be4();
    fStack_18 = (float)(iVar2 == 2);
    uStack_14 = (uint)CONCAT12(1,(ushort)bVar1);
    uStack_1c = (uint)bVar1;
    iVar2 = func_0x0c9c1554(param_2 + 0x1c,&uStack_1c);
    if (iVar2 == 0) {
      func_0x0c9c4f54(param_2,&uStack_1c);
      return;
    }
  }
  return;
}


