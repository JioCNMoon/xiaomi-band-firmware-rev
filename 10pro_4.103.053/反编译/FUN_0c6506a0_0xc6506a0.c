// FUN_0c6506a0 @ 0xc6506a0  (thumb)

undefined1 * FUN_0c6506a0(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_1a [6];
  
  puVar2 = (undefined1 *)ps_record_2(1,0x58);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc5513c,0x2cdca760);
  }
  else {
    uVar5 = param_2[1];
    *(undefined4 *)(puVar2 + 0x10) = *param_2;
    *(undefined4 *)(puVar2 + 0x14) = uVar5;
    *(undefined4 *)(puVar2 + 0x34) = 0xc64f9ad;
    *(undefined4 *)(puVar2 + 0x38) = 0xc64f96d;
    *(undefined4 *)(puVar2 + 0x3c) = 0xc64f195;
    *(undefined4 *)(puVar2 + 0x40) = 0xc64f405;
    *(undefined4 *)(puVar2 + 0x4c) = 0xc64f0c9;
    *(undefined4 *)(puVar2 + 0x48) = 0xc64f29d;
    *(undefined4 *)(puVar2 + 0x50) = 0xc64f075;
    *(undefined4 *)(puVar2 + 0x54) = 0xc64f3bd;
    *(undefined4 *)(puVar2 + 0x44) = 0xc64fcf5;
    FUN_0c6543ec();
    FUN_0c6540b4(puVar2 + 0xc,0xc64f8a9,0);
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


