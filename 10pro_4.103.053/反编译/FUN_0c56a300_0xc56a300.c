// FUN_0c56a300 @ 0xc56a300  (thumb)

void FUN_0c56a300(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  int iVar6;
  int iStack_20;
  undefined2 uStack_1c;
  ushort uVar5;
  
  iStack_20 = param_1[0x13];
  iVar6 = *param_2;
  if ((iStack_20 != 0) && (iVar6 != 0)) {
    uStack_1c = FUN_0c5667bc();
    iVar2 = FUN_0c565b4c(&iStack_20);
    iStack_20 = iVar6;
    uStack_1c = FUN_0c5667bc();
    iVar6 = FUN_0c565b4c(&iStack_20);
    if (iVar2 != iVar6) {
      *(undefined1 *)((int)param_1 + 0x53) = 1;
      (**(code **)(*param_1 + 0x14))(param_1);
      *(undefined1 *)((int)param_1 + 0x52) = 0;
      if ((*(char *)((int)param_1 + 0x53) != '\0') && (iVar6 = FUN_0c56a1d8(param_1), -1 < iVar6)) {
        (**(code **)(*param_1 + 0x18))(param_1);
        FUN_0ca4ef40(6,0,0x2cc315b8,0x2cc3113c,param_1 + 2);
        if (-1 < param_1[1]) {
          FUN_0ca2661c();
          param_1[1] = -1;
        }
      }
      if (*(code **)(*param_1 + 0x1c) != (code *)0xc568969) {
        (**(code **)(*param_1 + 0x1c))(param_1);
      }
      *(undefined1 *)(param_1 + 0x14) = 1;
      *(undefined1 *)((int)param_1 + 0x53) = 1;
    }
    iVar6 = *param_2;
  }
  param_1[0x13] = iVar6;
  *(ushort *)(param_1 + 0x1b) =
       (ushort)((uint)(param_2[2] << 0x12) >> 0x12) | *(ushort *)(param_1 + 0x1b) & 0x4000;
  bVar1 = (byte)*(undefined2 *)((int)param_2 + 0xe) & 0x3f;
  *(byte *)((int)param_1 + 0x6e) = *(byte *)((int)param_1 + 0x6e) & 0xc0 | bVar1;
  *(byte *)((int)param_1 + 0x6e) = bVar1 | (byte)((*(byte *)((int)param_2 + 0x12) & 3) << 6);
  bVar1 = (byte)((*(byte *)((int)param_2 + 0x13) & 7) << 5);
  *(byte *)((int)param_1 + 0x6f) = *(byte *)((int)param_1 + 0x6f) & 0x1f | bVar1;
  uVar4 = *(ushort *)(param_2 + 4);
  if (0x12 < uVar4) {
    uVar4 = 0;
  }
  *(byte *)((int)param_1 + 0x6f) = bVar1 | (byte)uVar4 & 0x1f;
  *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)((int)param_2 + 0x16);
  *(char *)((int)param_1 + 0x72) = (char)param_2[6];
  *(undefined1 *)((int)param_1 + 0x73) = *(undefined1 *)((int)param_2 + 0x19);
  uVar4 = *(ushort *)((int)param_2 + 0x1a);
  uVar5 = uVar4;
  if (0 < (short)uVar4) {
    uVar5 = uVar4 | 0xff80;
  }
  cVar3 = (char)uVar5;
  if ((short)uVar4 < 1) {
    cVar3 = -cVar3;
  }
  *(char *)(param_1 + 0x1d) = cVar3;
  bVar1 = (byte)(short)param_2[7] & 3;
  *(byte *)((int)param_1 + 0x75) = *(byte *)((int)param_1 + 0x75) & 0xfc | bVar1;
  *(byte *)((int)param_1 + 0x75) = bVar1 | (byte)((*(ushort *)((int)param_2 + 0x1e) & 0x3f) << 2);
  *(char *)((int)param_1 + 0x76) = (char)param_2[5];
  *(char *)((int)param_1 + 0x77) = (char)param_2[8];
  *(undefined2 *)(param_1 + 0x1e) = *(undefined2 *)((int)param_2 + 0x22);
  iVar6 = param_2[9];
  *(undefined1 *)((int)param_1 + 0x52) = 1;
  *(short *)((int)param_1 + 0x7a) = (short)iVar6;
  return;
}


