// FUN_0c64ea08 @ 0xc64ea08  (thumb)

undefined1 * FUN_0c64ea08(byte *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_1a [2];
  uint uStack_18;
  
  if ((param_1 != (byte *)0x0) && (param_2 != (undefined4 *)0x0)) {
    uStack_18 = (uint)*param_1;
    FUN_0ca4ef40(6,0,0x2cc548cc,0x2cdca38c);
    puVar2 = (undefined1 *)ps_record_2(1,0x58);
    if (puVar2 == (undefined1 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc5513c,0x2cdca760);
    }
    else {
      uVar5 = param_2[1];
      *(undefined4 *)(puVar2 + 0x10) = *param_2;
      *(undefined4 *)(puVar2 + 0x14) = uVar5;
      *(undefined **)(puVar2 + 0x34) = &UNK_0c64f9ad;
      *(undefined **)(puVar2 + 0x38) = &UNK_0c64f96d;
      *(undefined **)(puVar2 + 0x3c) = &UNK_0c64f195;
      *(undefined **)(puVar2 + 0x40) = &UNK_0c64f405;
      *(undefined **)(puVar2 + 0x4c) = &UNK_0c64f0c9;
      *(undefined **)(puVar2 + 0x48) = &UNK_0c64f29d;
      *(undefined **)(puVar2 + 0x50) = &UNK_0c64f075;
      *(undefined **)(puVar2 + 0x54) = &UNK_0c64f3bd;
      *(undefined **)(puVar2 + 0x44) = &UNK_0c64fcf5;
      FUN_0c6543ec();
      FUN_0c6540b4(puVar2 + 0xc,&UNK_0c64f8a9,0);
      iVar3 = FUN_0c64eb5c();
      *(int *)(puVar2 + 0x18) = iVar3;
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc55160,0x2cdca760);
      }
      else {
        FUN_0c64f458(puVar2,param_1);
        iVar3 = FUN_0c64eccc();
        *(int *)(puVar2 + 0x1c) = iVar3;
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc55188,0x2cdca760);
        }
        else {
          uVar1 = FUN_0c64f024(iVar3,2);
          *puVar2 = uVar1;
          uVar1 = FUN_0c64f024(*(undefined4 *)(puVar2 + 0x1c),0xb);
          puVar2[5] = uVar1;
          puVar2[2] = 1;
          iVar3 = FUN_0c64e22c(puVar2 + 0x34,puVar2);
          *(int *)(puVar2 + 0x20) = iVar3;
          if (iVar3 != 0) {
            if (puVar2[5] != '\0') {
              if (puVar2[1] == '\0') {
                piVar4 = (int *)FUN_0c64eef8(*(undefined4 *)(puVar2 + 0x1c),8,auStack_1a);
                if (piVar4 != (int *)0x0) {
                  FUN_0ca4ef40(6,0,0x2cc54d48,0x2cdca640,*piVar4 * 1000,1);
                  FUN_0c654158(*(undefined4 *)(puVar2 + 0xc),1000,puVar2);
                  return puVar2;
                }
                FUN_0ca4ef40(3,0,0x2cc54d20,0x2cdca640);
              }
              else {
                iVar3 = FUN_0c64e204(iVar3,2);
                if (iVar3 != 0) {
                  FUN_0c64e4f8(*(undefined4 *)(puVar2 + 0x20));
                }
                FUN_0c6541c8(*(undefined4 *)(puVar2 + 0xc));
                puVar2[6] = 0;
              }
            }
            return puVar2;
          }
          FUN_0ca4ef40(3,0,0x2cc551ac,0x2cdca760);
        }
      }
      FUN_0c65063c(puVar2);
    }
    return (undefined1 *)0x0;
  }
  FUN_0ca4ef40(3,0,0x2cc548b0,0x2cdca38c);
  return (undefined1 *)0x0;
}


