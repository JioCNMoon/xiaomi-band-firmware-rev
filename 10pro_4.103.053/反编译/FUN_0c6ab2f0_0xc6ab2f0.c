// FUN_0c6ab2f0 @ 0xc6ab2f0  (thumb)

void FUN_0c6ab2f0(void)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  byte bStack_22a;
  byte bStack_229;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [256];
  
  bStack_22a = 0;
  iVar2 = (**(code **)(iRam20108c5c + 0xc))(0x20108c58,&bStack_22a);
  if (iVar2 == 0) {
    if (bStack_22a != 0) {
      uVar4 = 0;
      uVar5 = 0;
      uStack_228 = 0;
      uStack_224 = 0;
      do {
        bStack_229 = 0;
        iVar2 = (**(code **)(iRam20108c5c + 0x14))(0x20108c58,uVar4,&bStack_229);
        if (((iVar2 == 0) && (uVar4 = (uint)bStack_229, uVar4 < 8)) &&
           (*(char *)((int)&uStack_228 + uVar4) == '\0')) {
          *(undefined1 *)((int)&uStack_228 + uVar4) = 1;
          FUN_0ca46938(auStack_220,0x100,0x2cc67b5c,0x2cc66ad8,uVar4);
          FUN_0ca46938(auStack_120,0x100,0x2cc67c18,0x2cc66ad8,uVar5);
          iVar2 = FUN_0ca53f70(auStack_220,0);
          if (((iVar2 != 0) && (iVar2 = FUN_0ca53f70(auStack_120,0), iVar2 == 0)) &&
             (iVar2 = FUN_0ca28f60(auStack_120,auStack_220), bVar1 = bStack_229, iVar2 != 0)) {
            puVar3 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(4,0,0x2cc67c3c,0x2cc68e54,0x2cdcfc4c,bVar1,*puVar3);
          }
        }
        uVar5 = uVar5 + 1;
        uVar4 = uVar5 & 0xff;
      } while (uVar4 < bStack_22a);
    }
  }
  return;
}


