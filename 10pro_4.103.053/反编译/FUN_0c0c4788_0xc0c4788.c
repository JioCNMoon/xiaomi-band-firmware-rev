// FUN_0c0c4788 @ 0xc0c4788  (thumb)

void FUN_0c0c4788(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  
  if (*(char *)(param_1 + 0x200b8ef2) == '\0') {
    bVar5 = param_2 == 0x20;
    uVar3 = 0;
    if (bVar5) {
      uVar3 = 0x40;
    }
  }
  else {
    uVar3 = param_2 >> 1;
    bVar5 = uVar3 == 0x10;
    if (bVar5) {
      uVar3 = 0x20;
    }
  }
  uVar2 = (undefined1)uVar3;
  if (!bVar5) {
    uVar2 = 0x10;
  }
  if (param_1 == 0) {
    uVar3 = 0x2000000;
  }
  else {
    uVar3 = 0x1000000;
  }
  pcVar4 = *(char **)((uint)*(byte *)(param_1 + 0x200b8f06) * 4 + 0x200a8dfc);
  uVar1 = *(uint *)(pcVar4 + 0xc);
  if ((uVar3 < uVar1) && (*pcVar4 == -0x38)) {
    FUN_0c0c3c68(param_1,0,uVar1,200,param_1,CONCAT13(uVar2,(int3)param_2));
  }
  FUN_0c0c3bb8(param_1);
  FUN_0c0c39f8(param_1,&stack0xffffffe7,1);
  FUN_0c0c3ad4(param_1,0x77,0);
  FUN_0c0c4700(param_1,0);
  pcVar4 = *(char **)((uint)*(byte *)(param_1 + 0x200b8f06) * 4 + 0x200a8dfc);
  if ((uVar3 < *(uint *)(pcVar4 + 0xc)) && (*pcVar4 == -0x38)) {
    FUN_0c0c3c68(param_1,1);
  }
  if (param_2 == 0) {
    FUN_0c0c3e84(param_1);
  }
  else {
    FUN_0c0c3e40(param_1,0x20);
    FUN_0c0c3e70(param_1);
  }
  FUN_0c0c3e98(param_1);
  return;
}


