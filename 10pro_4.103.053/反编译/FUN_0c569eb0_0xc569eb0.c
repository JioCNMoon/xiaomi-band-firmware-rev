// FUN_0c569eb0 @ 0xc569eb0  (thumb)

void FUN_0c569eb0(int param_1,char *param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  char acStack_e8 [8];
  undefined4 uStack_e0;
  undefined1 auStack_dc [17];
  char cStack_cb;
  char cStack_ca;
  uint uStack_20;
  undefined4 uStack_1c;
  
  acStack_e8[0] = *param_2;
  if (acStack_e8[0] == '\n') {
    func_0x0c596e18(acStack_e8,0,0xcc);
    uStack_e0 = *(undefined4 *)(param_2 + 8);
    uVar1 = *(ushort *)(param_2 + 8);
    func_0x0c595e30(auStack_dc,param_2 + 0xc,0xa0);
    uStack_1c = 0x400000;
    FUN_0ca4ef40(6,0,0x2cc31494,0x2cc3113c,(char)uVar1,((uint)uVar1 << 0x10) >> 0x18,param_2 + 0x14)
    ;
    uVar6 = (uint)uRam2cdbc2a0;
    uVar2 = FUN_0c287554(*(undefined4 *)(param_1 + 0x118),acStack_e8,uVar6);
    if (uVar2 == uVar6) {
      return;
    }
    cVar5 = param_2[8];
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc314c0,0x2cc3113c,0xffffffff,cVar5,*puVar3);
    return;
  }
  if (acStack_e8[0] != '\x02') {
    return;
  }
  func_0x0c596e18(acStack_e8,0,0xd0);
  func_0x0c595e30(&uStack_e0,param_2 + 8,0xc0);
  uVar1 = uRam2cdbc2a0;
  cVar5 = param_2[8];
  if (cVar5 == '\b') {
    uStack_20 = 0x20000000;
  }
  else {
    if (cVar5 == '\n') {
      uStack_1c = 0x1000;
      FUN_0c287554(*(undefined4 *)(param_1 + 0x118),acStack_e8,uRam2cdbc2a0);
      cVar5 = param_2[8];
      uStack_20 = uStack_20 | 0x1000;
    }
    else {
      if (cVar5 == '\f') {
        uStack_20 = 0x100;
        goto LAB_0c569f16;
      }
      if (*(short *)(param_2 + 8) == 0xa01) {
        FUN_0c569df8(param_1,param_2);
        return;
      }
      if (*(short *)(param_2 + 8) == 0xb0f) {
        uStack_1c = 0x800000;
      }
      else {
        uStack_20 = 0x1000;
        FUN_0ca4ef40(6,0,0x2cc314e0,0x2cc3113c,2,cVar5,param_2[9]);
        cVar5 = param_2[8];
      }
    }
    if (cVar5 == '\r') {
      cStack_ca = param_2[0x1e];
      cStack_cb = param_2[0x1d];
      iVar4 = FUN_0c54c84c(0x2cc314f8);
      if (iVar4 < 0) {
        FUN_0ca4ef40(6,0,0x2cc3151c,0x2cc3113c,iVar4);
      }
      FUN_0ca4ef40(6,0,0x2cc3153c,0x2cc3113c,cStack_cb,cStack_ca);
    }
  }
LAB_0c569f16:
  FUN_0c287554(*(undefined4 *)(param_1 + 0x118),acStack_e8,uVar1);
  return;
}


