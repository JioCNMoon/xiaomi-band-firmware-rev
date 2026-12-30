// FUN_0c77f240 @ 0xc77f240  (thumb)

void FUN_0c77f240(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = *(int *)*puRam2013c48c;
  if (iVar5 == 0) {
    if (param_3 == (ushort *)0x0) {
      return;
    }
  }
  else {
    do {
      uVar1 = param_3[6];
      uVar3 = FUN_0c745cd0(*(undefined2 *)(iVar5 + 0x10));
      if (uVar1 == uVar3) {
        uVar1 = *param_3;
        uVar2 = (ushort)((uint)uVar1 << 1);
        *param_3 = uVar2;
        if ((int)((uint)param_3[1] << 0x1a) < 0) {
          uVar3 = *(byte *)(iVar5 + 0x15) & 1;
        }
        else {
          uVar3 = *(byte *)(iVar5 + 0x15) & 1 ^ 1;
        }
        uVar6 = (uint)uVar1 << 1 & 0xff | uVar3;
        *param_3 = uVar2 | (ushort)uVar3;
        iVar4 = FUN_0c780288(iVar5,uVar6);
        if (iVar4 == 0) break;
        if ((int)((uint)param_3[1] << 0x1a) < 0) {
          if ((char)param_3[7] == '\0') {
            FUN_0c780334(iVar5,0x73,uVar6);
            *(undefined1 *)(iVar4 + 0xf) = 6;
            *(ushort *)(iVar4 + 10) = *(ushort *)(iVar4 + 10) | 2;
            FUN_0c780610(iVar5,0xe2,*(undefined1 *)(iVar4 + 0xe),0x8d);
            FUN_0c780088(iVar5,0xe0ef,*(undefined1 *)(iVar4 + 0xe));
          }
          else {
            FUN_0c780334(iVar5,0x1f,uVar6);
            *(undefined1 *)(iVar4 + 0xf) = 1;
            FUN_0c7808f4(iVar5,iVar4,3,0x10);
          }
          break;
        }
        if ((char)param_3[7] == '\0') {
          FUN_0c780334(iVar5,0x3f,uVar6);
          *(undefined1 *)(iVar4 + 0xf) = 5;
          break;
        }
        *(ushort *)(iVar4 + 10) = *(ushort *)(iVar4 + 10) | 0x100;
        if (*(byte *)(iVar4 + 0xf) == 3) {
          FUN_0c780334(iVar5,0x1f,*(undefined1 *)(iVar4 + 0xe));
        }
        else if (*(byte *)(iVar4 + 0xf) - 5 < 2) {
          FUN_0c780334(iVar5,0x53,*(undefined1 *)(iVar4 + 0xe));
          *(undefined1 *)(iVar4 + 0xf) = 7;
          break;
        }
        FUN_0c77eec8(iVar5,iVar4,0x10);
        break;
      }
      iVar5 = *(int *)(iVar5 + -8);
    } while (iVar5 != 0);
  }
  status_init(param_3 + -4);
  return;
}


