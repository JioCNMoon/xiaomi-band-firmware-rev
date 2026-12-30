// FUN_0c1bab84 @ 0xc1bab84  (thumb)

void FUN_0c1bab84(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  
  uVar4 = param_4;
  uVar3 = FUN_0c1ba758();
  uVar5 = (undefined1)param_4;
  *(char *)((int)param_3 + 0xd) = (char)uVar3;
  if (2 < uVar3) {
    if (param_2 != 0) {
      uVar3 = FUN_0c1ba6c8(param_1,param_2);
      if (uVar3 < 3) {
        *(undefined1 *)((int)param_3 + 0xd) = 0;
        return;
      }
      if (uVar3 < 0xfd) {
        uVar5 = (undefined1)
                ((uint)((int)(short)(ushort)*(byte *)((int)param_3 + 0xd) * (int)(short)uVar3) >> 8)
        ;
      }
      if (uVar3 < 0xfd) {
        *(undefined1 *)((int)param_3 + 0xd) = uVar5;
      }
    }
    *param_3 = 0x1000000;
    iVar6 = (*(ushort *)(param_1 + 0x18) + 1) - (uint)*(ushort *)(param_1 + 0x14);
    *(short *)(param_3 + 1) = (short)((int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1);
    iVar6 = (*(ushort *)(param_1 + 0x1a) + 1) - (uint)*(ushort *)(param_1 + 0x16);
    iVar6 = (int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1;
    *(short *)((int)param_3 + 6) = (short)iVar6;
    cVar1 = FUN_0c1c427c(param_1,param_2,0x48,iVar6,uVar4);
    *(char *)(param_3 + 3) = cVar1;
    if (cVar1 != '\0') {
      uVar4 = FUN_0c1ba766(param_1,param_2);
      param_3[2] = uVar4;
    }
    if (param_2 != 0) {
      bVar2 = FUN_0c1ba82c(param_1,param_2);
      *(byte *)((int)param_3 + 0xe) = *(byte *)((int)param_3 + 0xe) & 0xf0 | bVar2 & 0xf;
    }
  }
  return;
}


