// get_new_phone_flag @ 0xc724ea1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_new_phone_flag(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_17c;
  undefined2 uStack_178;
  undefined2 uStack_176;
  undefined2 uStack_170;
  char cStack_16c;
  
  uVar3 = _DAT_0c72501c;
  pcVar7 = *(char **)(param_1 + 0x114);
  if (*pcVar7 != '\r') {
    func_0x0ca4ef40(3,0,_DAT_0c725024,_DAT_0c725020,_DAT_0c72501c,*pcVar7);
    return;
  }
  uVar5 = (uint)*(ushort *)(pcVar7 + 2);
  uVar4 = (uint)(byte)pcVar7[1];
  func_0x0ca4ef40(6,0,_DAT_0c725028,_DAT_0c725020,_DAT_0c72501c,0xd,uVar4,uVar5);
  uVar8 = (uint)(byte)pcVar7[0xc];
  func_0x0ca4ef40(6,0,_DAT_0c72502c,_DAT_0c725020,uVar3,uVar8);
  func_0x0c596e18(&uStack_178,0,0x160);
  uStack_178 = *(undefined2 *)pcVar7;
  uStack_176 = *(undefined2 *)(pcVar7 + 2);
  uStack_170 = 8;
  cStack_16c = pcVar7[0xc];
  func_0x0c8ee6ac(&uStack_178,0);
  piVar1 = piRam0c725030;
  cVar2 = pcVar7[0xc];
  switch(cVar2) {
  case '\0':
    func_0x0c8da45c(uRam0c725034,0x10);
    iVar9 = *piVar1;
    if (*(int *)(iVar9 + 0xac) == 0) {
      uVar3 = func_0x0c8ee498(uRam0c725048,uRam0c725044);
      iVar6 = *piVar1;
      *(undefined4 *)(iVar9 + 0xac) = uVar3;
      if (*(int *)(iVar6 + 0xac) != 0) {
        func_0x0ca4ef40(6,0,uRam0c725050,_DAT_0c725020,uRam0c72504c);
      }
    }
    uStack_17c = 1;
    break;
  case '\x01':
    func_0x0ca4ef40(6,0,uRam0c725040,_DAT_0c725020,uVar3,uVar8,uVar4,uVar5);
    if (*(short *)(*piVar1 + 0x44) != 0) {
      func_0x0ca4ef40(6,0,uRam0c725058,_DAT_0c725020,uRam0c725054,uVar8);
      func_0x0c595e30(*piVar1 + 0x44,uRam0c72505c,0x68);
    }
    uStack_17c = 4;
    break;
  case '\x02':
    func_0x0c729ed4(1);
    func_0x0c725410(pcVar7[0xc]);
    return;
  case '\x03':
  case '\x04':
    iVar9 = *piRam0c725030;
    if (*(int *)(iVar9 + 0xac) == 0) {
      uVar3 = func_0x0c8ee498(uRam0c725048,uRam0c725044);
      iVar6 = *piVar1;
      *(undefined4 *)(iVar9 + 0xac) = uVar3;
      if (*(int *)(iVar6 + 0xac) != 0) {
        func_0x0ca4ef40(6,0,uRam0c725050,_DAT_0c725020,uRam0c72504c,uVar8);
      }
      cVar2 = pcVar7[0xc];
    }
    func_0x0c725410(cVar2);
    return;
  default:
    return;
  }
  func_0x0ca4ef40(6,0,uRam0c72503c,_DAT_0c725020,uRam0c725038,uStack_17c);
  func_0x0c5f5820(*piVar1,0,&uStack_17c);
  return;
}


