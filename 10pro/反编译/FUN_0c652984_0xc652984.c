// FUN_0c652984 @ 0xc652984  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c652984(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [36];
  
  FUN_0c130d20(3,0x2cc1699c,0x2cb9da58,0x2cd4b9e4);
  iStack_40 = FUN_0c2e8f28(_FUN_0c652a10);
  if (iStack_40 != 0) {
    return;
  }
  FUN_0c130d20(3,0x2cc169b4,0x2cb9da58,0x2cd4b9e4);
  FUN_0c130d20(6,0x2cc1698c,0x2cb9da58,0x2cd4ba08,2);
  uStack_44 = 3;
  uStack_3c = 0x201;
  iVar2 = FUN_0c9fdf38(0xb,0xd,&uStack_44,0xc,auStack_38,0x20);
  if (iVar2 != 0) {
    FUN_0c648a1c(0xb,auStack_38,iVar2);
  }
  puVar1 = _FUN_0c652a10;
  *_FUN_0c652a10 = 0;
  *(undefined2 *)(puVar1 + 1) = 0;
  return;
}


