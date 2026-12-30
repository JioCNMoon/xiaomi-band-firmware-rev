// FUN_0c5008a0 @ 0xc5008a0  (thumb)

void FUN_0c5008a0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  
  uRam20117258 = 0;
  if (iRam20117254 != 0) {
    FUN_0c98151c();
    iRam20117254 = 0;
  }
  uRam201172a4 = 0;
  uRam2011728c = 0;
  uRam20117298 = 0;
  uRam20117294 = 0;
  if (iRam201172a0 != 0) {
    FUN_0c98151c();
    iRam201172a0 = 0;
  }
  if (iRam2011729c != 0) {
    FUN_0c98151c();
    iRam2011729c = 0;
  }
  if (iRam20117260 != 0) {
    FUN_0c98151c();
    iRam20117260 = 0;
  }
  if (iRam2011725c != 0) {
    FUN_0c98151c();
    iRam2011725c = 0;
  }
  backOut(&UNK_0c5c0319);
  FUN_0c4cae70();
  uRam20117291 = 0;
  iVar2 = FUN_0c4ff868();
  FUN_0c130d20(6,0x2cbbf5f0,0x2cb7aa24,0x2cd2c050,*(undefined1 *)(iVar2 + 0x21),
               *(undefined1 *)(iVar2 + 0x23),*(undefined1 *)(iVar2 + 0x24),
               *(undefined1 *)(iVar2 + 0x22));
  if (*(char *)(iVar2 + 0x21) == '\0') {
    cVar1 = *(char *)(iVar2 + 0x24);
  }
  else {
    iVar3 = FUN_0c131664(0);
    *(undefined1 *)(iVar2 + 0x21) = 0;
    iVar3 = iVar3 - iRam201172a8;
    uRam200d80a0 = 1;
    FUN_0c130d20(6,0x2cbbf624,0x2cb7aa24,0x2cd2c050,uRam20117264,uRam20117268,uRam2011726c,
                 uRam20117270,uRam20117274);
    FUN_0c9e447c(0x3e,extraout_r1,iRam201172a8,uRam201172ac,iVar3,0x20117264,5);
    cVar1 = *(char *)(iVar2 + 0x24);
  }
  if (cVar1 == '\0') {
    return;
  }
  iVar3 = FUN_0c131664(0);
  *(undefined1 *)(iVar2 + 0x24) = 0;
  iVar3 = iVar3 - iRam201172b0;
  uRam200d80a0 = 1;
  FUN_0c130d20(6,0x2cbbf648,0x2cb7aa24,0x2cd2c050,uRam20117278,uRam2011727c,uRam20117280,
               uRam20117284,uRam20117288);
  FUN_0c9e447c(0x28,extraout_r1_00,iRam201172b0,uRam201172b4,iVar3,0x20117278,5);
  return;
}


