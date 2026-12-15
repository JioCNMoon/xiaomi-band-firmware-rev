// alipay_index_11_key @ 0xc6c85a5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_index_11_key(undefined1 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_34 [16];
  
  iVar9 = *_LAB_0c6c85c8;
  if (iVar9 == 0) {
    return;
  }
  iVar10 = iVar9 + 0x8c;
  func_0x0c597580(auStack_34,0x81);
  iVar3 = func_0x0c595b18(iVar10);
  if (iVar3 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6c75bc,_DAT_0c6c75ac,_DAT_0c6c75a4);
  }
  else {
    *(undefined4 *)(iVar9 + 0x1a8) = 0;
    *(undefined4 *)(iVar9 + 0x19c) = 0;
    *(undefined4 *)(iVar9 + 0x1a0) = 0;
    *(undefined4 *)(iVar9 + 0x1a4) = 0;
    *(undefined1 *)(iVar9 + 0x19c) = *param_1;
    *(undefined2 *)(iVar9 + 0x1aa) = *(undefined2 *)(param_1 + 0xe);
    *(undefined1 *)(iVar9 + 0x1a8) = param_1[0xc];
    *(undefined1 *)(iVar9 + 0x1a9) = param_1[0xd];
    *(undefined4 *)(iVar9 + 0x1a4) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar9 + 0x1a0) = *(undefined4 *)(param_1 + 4);
    puVar4 = (undefined2 *)func_0x0c597308(iVar10);
    uVar1 = _DAT_0c6c75d0;
    uVar7 = _DAT_0c6c75cc;
    iVar3 = _DAT_0c6c75c8;
    if (puVar4 != (undefined2 *)0x0) {
      do {
        while( true ) {
          iVar5 = (**(code **)(*(int *)(iVar3 + 0x1c) + 4))(*puVar4);
          if (iVar5 == 0) {
            func_0x0ca4ef40(3,0,_DAT_0c6c75c0,_DAT_0c6c75ac,_DAT_0c6c75a4,*puVar4);
            goto LAB_0c6c7568;
          }
          iVar6 = func_0x0c5971d0(auStack_34);
          if (iVar6 == 0) {
            func_0x0ca4ef40(3,0,_DAT_0c6c75c4,_DAT_0c6c75ac,_DAT_0c6c75a4);
            goto LAB_0c6c7568;
          }
          func_0x0ca4ecfc(iVar6,*(undefined4 *)(iVar5 + 0xc),0x80);
          uVar2 = _DAT_0c6c75d4;
          *(byte *)(iVar6 + 0x80) = *(byte *)(iVar6 + 0x80) & 0xfe | *(byte *)(puVar4 + 10) & 1;
          *(byte *)(iVar6 + 0x80) =
               *(byte *)(iVar6 + 0x80) & 0xfb | (byte)(((*(byte *)(puVar4 + 10) & 0xf) >> 3) << 2);
          uVar8 = *(byte *)(iVar6 + 0x80) & 0xfffffffd | ((*(byte *)(puVar4 + 10) & 7) >> 2) << 1;
          if ((*(byte *)(iVar6 + 0x80) & 1) == 0) {
            uVar11 = uVar7;
          }
          else {
            uVar11 = uVar1;
          }
          *(char *)(iVar6 + 0x80) = (char)uVar8;
          if ((int)(uVar8 << 0x1d) < 0) break;
          func_0x0ca4ef40(6,0,_DAT_0c6c75a8,_DAT_0c6c75ac,_DAT_0c6c75a4,iVar6,uVar11,_DAT_0c6c75b0);
          puVar4 = (undefined2 *)func_0x0c597628(iVar10,puVar4);
          if (puVar4 == (undefined2 *)0x0) goto LAB_0c6c74da;
        }
        func_0x0ca4ef40(6,0,_DAT_0c6c75a8,_DAT_0c6c75ac,_DAT_0c6c75a4,iVar6,uVar11,uVar2);
        puVar4 = (undefined2 *)func_0x0c597628(iVar10,puVar4);
      } while (puVar4 != (undefined2 *)0x0);
    }
LAB_0c6c74da:
    iVar3 = func_0x0c6c70e0(auStack_34);
    if (iVar3 != 0) {
      func_0x0c65f394(_DAT_0c6c75b8,0,_DAT_0c6c75b4,5);
      *(undefined1 *)(iVar9 + 0x99) = 1;
      func_0x0c596ba8(iVar9 + 0x80,0);
      while (iVar3 = func_0x0c597308(auStack_34), iVar3 != 0) {
        uVar7 = func_0x0c597308(auStack_34);
        func_0x0c5960c8(auStack_34,iVar9 + 0x80,uVar7,0);
      }
      func_0x0c596ba8(auStack_34,0);
      func_0x0c6c6bd0(iVar9 + 0x70);
      func_0x0c6c882c(iVar9 + 0x70,1,0);
      *(undefined4 *)(iVar9 + 0x19c) = 0;
      *(undefined4 *)(iVar9 + 0x1a0) = 0;
      *(undefined4 *)(iVar9 + 0x1a4) = 0;
      *(undefined4 *)(iVar9 + 0x1a8) = 0;
      return;
    }
  }
LAB_0c6c7568:
  func_0x0c596ba8(auStack_34,0);
  return;
}


