// sc7061_operate @ 0xc902ae9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sc7061_operate(int param_1)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  undefined1 uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  undefined1 auStack_1c8 [408];
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  puVar6 = _DAT_0c902ca8;
  if ((param_1 == 0) || (pcVar10 = *(char **)(param_1 + 0x114), pcVar10 == (char *)0x0)) {
    uStack_30 = _DAT_0c902cc4;
    uStack_2c = 0x3b;
    func_0x0ca4ef40(3,0,_DAT_0c902ccc,_DAT_0c902cb4);
    return;
  }
  if ((*pcVar10 == '\x02') && (pcVar10[1] == ';')) {
    uStack_28 = (uint)*(ushort *)(pcVar10 + 8);
    if ((*(short *)(pcVar10 + 2) != 4) || (uStack_28 != 0x29)) {
      uStack_30 = _DAT_0c902cc4;
      uStack_2c = 0x3b;
      func_0x0ca4ef40(3,0,_DAT_0c902cc8,_DAT_0c902cb4);
      return;
    }
    if ((*(short *)(pcVar10 + 0x10) == 0) && (pcVar10[0x18] != '\0')) {
      uStack_2c = (uint)(byte)pcVar10[0x1c];
      uStack_30 = _DAT_0c902cb0;
      func_0x0ca4ef40(6,0,_DAT_0c902cd0,_DAT_0c902cb4);
      uVar5 = (uint)(byte)pcVar10[0x1c];
      func_0x0c8a991c(_DAT_0c902cac);
      puVar6 = (uint *)func_0x0c902898(uVar5);
      bVar7 = (uVar5 & 0xfd) == 1;
      if (puVar6 == (uint *)0x0) {
        iVar11 = func_0x0c9029f4(uVar5);
        if (iVar11 == 0) {
          uStack_30 = _DAT_0c902cd4;
          uStack_2c = uVar5;
          func_0x0ca4ef40(6,0,_DAT_0c902cd8,_DAT_0c902cb4);
          return;
        }
      }
      else {
        iVar11 = 0;
      }
      goto LAB_0c901740;
    }
    func_0x0c8a991c(_DAT_0c902cac);
    iVar11 = *(int *)(pcVar10 + 0x14);
    uStack_2c = (uint)*(ushort *)(pcVar10 + 0x10);
    if (puVar6[1] != 0) {
      func_0x0ca57f88();
      puVar6[1] = 0;
    }
    *puVar6 = 0;
    if ((iVar11 == 0) || (0x31 < uStack_2c - 1)) {
      uStack_30 = _DAT_0c902cbc;
      func_0x0ca4ef40(3,0,_DAT_0c902cc0,_DAT_0c902cb4);
    }
    else {
      uVar5 = func_0x0ca57f5c(uStack_2c,6);
      puVar6[1] = uVar5;
      if (uVar5 != 0) {
        iVar9 = 0;
        do {
          *(undefined4 *)(uVar5 + iVar9) = *(undefined4 *)(iVar11 + iVar9);
          *(undefined2 *)(uVar5 + iVar9 + 4) = *(undefined2 *)(iVar11 + iVar9 + 4);
          uVar8 = 0;
          if (*(char *)(iVar11 + iVar9) == '\0') {
LAB_0c902b7a:
            *(undefined1 *)(puVar6[1] + iVar9 + 5) = uVar8;
            uStack_30 = _DAT_0c902cb0;
            uVar3 = _DAT_0c902cb4;
            uVar4 = _DAT_0c902cb8;
          }
          else {
            cVar2 = *(char *)(iVar11 + 5 + iVar9);
            if (cVar2 != '\0') {
              if (cVar2 == '\x01') {
                uVar8 = 0x80;
              }
              else {
                uVar8 = 0x33;
              }
              goto LAB_0c902b7a;
            }
            *(undefined1 *)(puVar6[1] + iVar9 + 5) = 0xff;
            uStack_30 = _DAT_0c902cb0;
            uVar3 = _DAT_0c902cb4;
            uVar4 = _DAT_0c902cb8;
          }
          _DAT_0c902cb0 = uStack_30;
          _DAT_0c902cb4 = uVar3;
          _DAT_0c902cb8 = uVar4;
          if (iVar9 + 6 == uStack_2c * 6) goto LAB_0c902bb2;
          iVar9 = iVar9 + 6;
          uVar5 = puVar6[1];
        } while( true );
      }
      uStack_30 = _DAT_0c902cbc;
      func_0x0ca4ef40(3,0,_DAT_0c902cdc,_DAT_0c902cb4);
    }
  }
  return;
LAB_0c902bb2:
  uVar1 = *(ushort *)(pcVar10 + 0x10);
  *puVar6 = uStack_2c;
  uStack_2c = (uint)uVar1;
  func_0x0ca4ef40(6,0,uVar4,uVar3);
  bVar7 = false;
  iVar11 = 0;
  puVar6 = _DAT_0c902ca8;
LAB_0c901740:
  func_0x0c596e18(auStack_1c8,0,0x1b0);
  func_0x0c8a99ac(auStack_1c8,_DAT_0c9017c8);
  func_0x0c8a92e4(auStack_1c8,1);
  func_0x0c8a993c(auStack_1c8,4);
  func_0x0c8a9264(auStack_1c8,0xf);
  func_0x0c8a9284(auStack_1c8,1);
  func_0x0c8a929c(auStack_1c8,1);
  func_0x0c8a92b4(auStack_1c8,1);
  func_0x0c8a92cc(auStack_1c8,1);
  if (puVar6 == (uint *)0x0) {
    func_0x0c8a9968(auStack_1c8,iVar11,bVar7);
    func_0x0c8a9314(auStack_1c8);
    return;
  }
  func_0x0c8a9988(auStack_1c8,puVar6);
  func_0x0c8a9314(auStack_1c8);
  return;
}


