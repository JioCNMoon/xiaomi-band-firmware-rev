// FUN_0c4184bc @ 0xc4184bc  (thumb)

void FUN_0c4184bc(int param_1,code *param_2,uint param_3,uint param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint *puStack_28;
  uint uStack_24;
  
  iVar3 = param_1 + 0x18;
  iVar1 = (int)param_3 >> 1;
  pcVar2 = param_2;
  if ((param_3 & 1) != 0) {
    pcVar2 = *(code **)(param_2 + *(int *)(iVar3 + iVar1));
  }
  (*pcVar2)(&puStack_28);
  if (param_4 != ((int)(7 << (uStack_24 & 0xff) & *puStack_28) >> (uStack_24 & 0xff) & 0xffU)) {
    if ((param_3 & 1) != 0) {
      param_2 = *(code **)(param_2 + *(int *)(iVar3 + iVar1));
    }
    (*param_2)(&puStack_28,iVar3 + iVar1);
    FUN_0c4686b6(&puStack_28,param_4);
    FUN_0c3ef840(param_1);
  }
  return;
}


