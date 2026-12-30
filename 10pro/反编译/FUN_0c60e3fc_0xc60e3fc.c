// FUN_0c60e3fc @ 0xc60e3fc  (thumb)

void FUN_0c60e3fc(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar6 = *(int *)(param_2 + 8);
  iVar5 = *(int *)(*param_1 + 0x34);
  cVar1 = *param_2;
  uVar3 = *(uint *)(iVar5 + iVar6 * 4);
  uVar4 = (param_3 + 1) * 0x1000000;
  *(uint *)(iVar5 + iVar6 * 4) = uVar3 & 0xffffff | uVar4;
  if (cVar1 == '\x12') {
    return;
  }
  *(uint *)(iVar5 + iVar6 * 4) = uVar3 & 0xff807f | uVar4 | (uint)*(byte *)(param_1 + 0xd) << 7;
  uVar4 = *(byte *)(param_1 + 0xd) + 1;
  if (*(byte *)(*param_1 + 8) < uVar4) {
    if (0xfe < uVar4) {
      uVar7 = FUN_0c61865c(param_1[2],0x2cc04c48);
      pcVar2 = (char *)((ulonglong)uVar7 >> 0x20);
      if (*pcVar2 == '\x12') {
        *pcVar2 = '\b';
        *(uint *)(pcVar2 + 8) =
             (uint)(*(int *)(*(int *)(*(int *)uVar7 + 0x34) + *(int *)(pcVar2 + 8) * 4) << 0x11) >>
             0x18;
        return;
      }
      if (*pcVar2 != '\x13') {
        return;
      }
      iVar5 = *(int *)(*(int *)uVar7 + 0x34);
      *(uint *)(iVar5 + *(int *)(pcVar2 + 8) * 4) =
           *(uint *)(iVar5 + *(int *)(pcVar2 + 8) * 4) & 0xffffff | 0x2000000;
      *pcVar2 = '\x11';
      return;
    }
    *(char *)(*param_1 + 8) = (char)uVar4;
    uVar4 = *(byte *)(param_1 + 0xd) + 1;
  }
  *(char *)(param_1 + 0xd) = (char)uVar4;
  return;
}


