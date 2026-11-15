// miwear_startup_anim_configure_init @ 0xc1e13f4  (thumb)

void miwear_startup_anim_configure_init(int param_1,int param_2,int param_3,uint param_4)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_5c [8];
  undefined2 uStack_54;
  short sStack_52;
  undefined2 uStack_50;
  short sStack_4e;
  undefined1 auStack_4c [4];
  int iStack_48;
  short sStack_30;
  
  if (param_3 != 0xffff) {
    iVar5 = *(int *)(param_1 + 0x24);
    uVar1 = *(ushort *)(iVar5 + 0x20);
    if (uVar1 != param_4) {
      *(short *)(iVar5 + 0x20) = (short)param_4;
      *(byte *)(iVar5 + 0x22) = *(byte *)(iVar5 + 0x22) | 4;
    }
    func_0x0c1c3e1c(auStack_4c);
    func_0x0c1baae4(iVar5,0x40000,auStack_4c);
    iVar3 = func_0x0c1ba810(iVar5,0x40000);
    sVar2 = (short)iVar3;
    sStack_30 = sVar2;
    iVar4 = FUN_0c1e066c(param_1);
    if (iVar4 != 0) {
      sStack_52 = (*(short *)(iStack_48 + 8) + sVar2) * (short)param_3 +
                  (*(short *)(iVar4 + 0x16) - (short)(iVar3 / 2));
      uStack_54 = *(undefined2 *)(iVar5 + 0x14);
      sStack_4e = sStack_52 + sVar2 + *(short *)(iStack_48 + 8) + -1;
      uVar6 = *(undefined4 *)(param_2 + 0xc);
      uStack_50 = *(undefined2 *)(iVar5 + 0x18);
      iVar3 = func_0x0c1d7a44(auStack_5c,uVar6,&uStack_54);
      if (iVar3 != 0) {
        *(undefined1 **)(param_2 + 0xc) = auStack_5c;
        func_0x0c1c5d14(param_2,auStack_4c,iVar4 + 0x14,*(undefined4 *)(iVar4 + 0x24),0);
        *(undefined4 *)(param_2 + 0xc) = uVar6;
      }
      *(ushort *)(iVar5 + 0x20) = uVar1;
      *(byte *)(iVar5 + 0x22) = *(byte *)(iVar5 + 0x22) & 0xfb;
    }
  }
  return;
}


