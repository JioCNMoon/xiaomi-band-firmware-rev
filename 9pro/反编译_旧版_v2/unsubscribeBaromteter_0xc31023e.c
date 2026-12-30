// unsubscribeBaromteter @ 0xc31023e  (thumb)

void unsubscribeBaromteter(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  bVar1 = *param_2;
  if ((bVar1 < 0x11) && (*param_1 <= bVar1)) {
    bVar2 = param_2[1];
    bVar3 = param_1[1];
    if (((bVar3 & 8) <= (bVar2 & 8)) &&
       (((bVar3 & 1) <= (bVar2 & 1) && ((bVar3 & 2) <= (bVar2 & 2))))) {
      *param_1 = bVar1;
      func_0x0c4349f0(param_1 + 4,param_2 + 4,bVar1,bVar3 & 2,param_4);
      param_1[1] = param_2[1] & 0xb | param_1[1];
    }
  }
  if ((param_1[1] & 0x80) <= (param_2[1] & 0x80)) {
    func_0x0c4349f0(param_1 + 0x1e,param_2 + 0x1e,0x10,param_1[1] & 0x80,param_4);
    param_1[1] = param_1[1] | 0x80;
  }
  if ((param_1[1] & 0x20) <= (param_2[1] & 0x20)) {
    func_0x0c4349f0(param_1 + 0x2e,param_2 + 0x2e,0x10,param_1[1] & 0x20,param_4);
    param_1[1] = param_1[1] | 0x20;
  }
  if ((param_1[1] & 0x10) <= (param_2[1] & 0x10)) {
    func_0x0c4349f0(param_1 + 2,param_2 + 2,2,param_1[1] & 0x10,param_4);
    param_1[1] = param_1[1] | 0x10;
  }
  uVar5 = param_2[1] & 0x44 | (uint)param_1[1];
  param_1[1] = (byte)uVar5;
  if (-1 < (int)((uVar5 & param_2[1]) << 0x1f)) {
    iVar4 = func_0x0c42872c(param_2 + 0x14,10);
    if (iVar4 == 0) {
      func_0x0c4349f0(param_1 + 0x14,param_2 + 0x14,2);
      func_0x0c4349f0(param_1 + 0x16,param_2 + 0x16,8);
    }
  }
  return;
}


