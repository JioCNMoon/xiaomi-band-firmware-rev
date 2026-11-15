// media_data_mount_song_memory @ 0xc1e14c4  (thumb)

void media_data_mount_song_memory(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uStack_80;
  short sStack_7e;
  undefined2 uStack_7c;
  short sStack_7a;
  undefined1 auStack_78 [84];
  
  if (param_3 != 0xffff) {
    iVar5 = *(int *)(param_1 + 0x24);
    uVar1 = *(ushort *)(iVar5 + 0x20);
    if (uVar1 != param_4) {
      *(short *)(iVar5 + 0x20) = (short)param_4;
      *(byte *)(iVar5 + 0x22) = *(byte *)(iVar5 + 0x22) | 4;
    }
    iVar2 = func_0x0c1ba7f6(iVar5,0x40000);
    iVar3 = func_0x0c1ba810(iVar5,0x40000);
    iVar4 = FUN_0c1e066c(param_1);
    sStack_7e = (*(short *)(iVar2 + 8) + (short)iVar3) * (short)param_3 +
                (*(short *)(iVar4 + 0x16) - (short)(iVar3 / 2));
    sStack_7a = sStack_7e + (short)iVar3 + -1 + *(short *)(iVar2 + 8);
    uStack_80 = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x14);
    uStack_7c = *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x18);
    func_0x0c1c3e7c(auStack_78);
    func_0x0c1ba83a(iVar5,0x40000,auStack_78);
    func_0x0c1c1a90(param_2,auStack_78,&uStack_80);
    *(ushort *)(iVar5 + 0x20) = uVar1;
    *(byte *)(iVar5 + 0x22) = *(byte *)(iVar5 + 0x22) & 0xfb;
  }
  return;
}


