// FUN_0c3b36c0 @ 0xc3b36c0  (thumb)

void FUN_0c3b36c0(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  cVar3 = *param_2;
  if (cVar3 == '\a') {
    if (param_2[8] != '\x19') {
      return;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    FUN_0c130d20(6,0x2cb79b30,0x2cb79b24,cRam2010a181);
    if (cRam2010a181 == '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
      cVar3 = *param_2;
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0x1d;
      *(undefined4 *)(param_1 + 0x10) = 0x1e;
      cVar3 = *param_2;
    }
  }
  if (((cVar3 == '\v') && (param_2[8] == '\x04')) && (param_2[9] == '\x06')) {
    uStack_48 = 0;
    iStack_44 = 0;
    uStack_40 = 0;
    iStack_3c = 0;
    FUN_0c141fe0(0,&uStack_48);
    iVar2 = iStack_44;
    uVar1 = uStack_48;
    func_0x0c4c8980(&uStack_48,0,0x2c);
    cVar3 = FUN_0c36f560();
    uVar4 = cVar3 * 900;
    iStack_50 = uVar4 + uVar1;
    iStack_4c = iVar2 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
    FUN_0c134a70(&iStack_50,&uStack_48);
    FUN_0c31af80(0x2cb774bc,iStack_3c + (iStack_34 + 0x76c) * 10000 + iStack_38 * 100 + 100);
    CURLOPT_SSLKEY();
  }
  return;
}


