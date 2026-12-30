// FUN_0c9a7d80 @ 0xc9a7d80  (thumb)

void FUN_0c9a7d80(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int aiStack_90 [7];
  undefined4 uStack_74;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_44;
  byte bStack_43;
  
  iVar2 = func_0x0ca013c8(param_2);
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0x6e) << 0x1f)) {
    func_0x0ca00358(0x2cdba934,param_2);
    return;
  }
  iVar3 = func_0x0ca01068(param_2);
  if (((int)((uint)*(byte *)(iVar2 + 0x6e) << 0x1e) < 0) && (iVar3 == 0x18)) {
    iVar3 = *(int *)(iVar2 + 0x34);
    if (((iVar3 != 0) && (*(short *)(iVar3 + 4) != 0)) && (*(short *)(iVar3 + 6) != 0)) {
      iVar4 = func_0x0ca00438(iVar2);
      aiStack_90[0] = func_0x0ca00e08(iVar2,0,0x68);
      uStack_60 = (uint)((iVar4 + aiStack_90[0]) * 0x100) / (uint)*(ushort *)(iVar3 + 4);
      if (uStack_60 != 0) {
        func_0x0ca00df8(aiStack_90);
        func_0x0ca00fe8(iVar2,0,aiStack_90);
        uStack_50 = 0;
        uStack_4c = 0;
        bStack_43 = bStack_43 | 0x10;
        uStack_64 = 0;
        uStack_74 = *(undefined4 *)(iVar2 + 0x34);
        uStack_5c = uStack_60;
        uStack_a0 = func_0x0ca00e08(iVar2,0,0x44);
        uStack_44 = (undefined1)uStack_a0;
        iVar4 = func_0x0ca000d0(param_2);
        uStack_bc = *(undefined4 *)(iVar2 + 0x20);
        puVar7 = (undefined4 *)(iVar4 + 0x18);
        uStack_b8 = *(undefined4 *)(iVar2 + 0x24);
        uStack_b4 = *(undefined4 *)(iVar2 + 0x28);
        uStack_c0 = *(undefined4 *)(iVar2 + 0x1c);
        iVar5 = func_0x0ca00eb0(&uStack_c0,puVar7,&uStack_c0);
        if (iVar5 != 0) {
          iStack_ac = *(int *)(iVar2 + 0x20);
          iStack_b0 = *(int *)(iVar2 + 0x1c);
          iStack_a8 = (uint)*(ushort *)(iVar3 + 4) + iStack_b0 + -1;
          iStack_a4 = (uint)*(ushort *)(iVar3 + 6) + iStack_ac + -1;
          uStack_a0 = *puVar7;
          uStack_9c = *(undefined4 *)(iVar4 + 0x1c);
          uStack_98 = *(undefined4 *)(iVar4 + 0x20);
          uStack_94 = *(undefined4 *)(iVar4 + 0x24);
          *puVar7 = uStack_c0;
          *(undefined4 *)(iVar4 + 0x1c) = uStack_bc;
          *(undefined4 *)(iVar4 + 0x20) = uStack_b8;
          *(undefined4 *)(iVar4 + 0x24) = uStack_b4;
          func_0x0ca00eb8(iVar4,aiStack_90,&iStack_b0);
          *puVar7 = uStack_a0;
          *(undefined4 *)(iVar4 + 0x1c) = uStack_9c;
          *(undefined4 *)(iVar4 + 0x20) = uStack_98;
          *(undefined4 *)(iVar4 + 0x24) = uStack_94;
        }
      }
    }
  }
  else {
    iVar4 = func_0x0ca00358(0x2cdba934,param_2);
    if (iVar4 == 1) {
      if (iVar3 == 1) {
        bVar1 = *(byte *)(iVar2 + 0x6e);
        *(byte *)(iVar2 + 0x6e) = bVar1 | 4;
        if ((bVar1 & 8) == 0) {
          uVar6 = 0xf;
        }
        else {
          uVar6 = 0x10;
        }
        iVar3 = FUN_0c99fb18(iVar2,uVar6);
        *(byte *)(iVar2 + 0x6e) = *(byte *)(iVar2 + 0x6e) & 0xfb;
        if (iVar3 != 0) {
          *(int *)(iVar2 + 0x34) = iVar3;
        }
        *(byte *)(iVar2 + 0x6e) = *(byte *)(iVar2 + 0x6e) | 2;
      }
      else if ((iVar3 == 8) || (iVar3 == 3)) {
        if (*(int *)(iVar2 + 0x34) != 0) {
          func_0x0ca00db8();
        }
        *(byte *)(iVar2 + 0x6e) = *(byte *)(iVar2 + 0x6e) & 0xfd;
      }
      else if ((*(byte *)(iVar2 + 0x6e) & 6) == 2) {
        if (iVar3 == 0x19) {
          *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 0x1c);
          *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar2 + 0x20);
          *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x24);
          *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar2 + 0x28);
          func_0x0ca00c40(iVar2 + 0x1c,0,0x10);
        }
        else if (iVar3 == 0x1a) {
          *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x38);
          *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar2 + 0x3c);
          *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x40);
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x44);
        }
      }
    }
  }
  return;
}


