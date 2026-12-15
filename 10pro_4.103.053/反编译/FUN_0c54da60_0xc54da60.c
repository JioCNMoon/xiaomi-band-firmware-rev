// FUN_0c54da60 @ 0xc54da60  (thumb)

int FUN_0c54da60(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [260];
  
  FUN_0ca2a488(0x2cc2eb04);
  uVar5 = FUN_0ca284b8(0x2cc2eb04,0x407,0x1a4);
  iVar3 = (int)uVar5;
  if (-1 < iVar3) {
    iVar1 = FUN_0ca2ada4(iVar3,(int)((ulonglong)uVar5 >> 0x20),0x85cc,0);
    if (iVar1 < 0) {
      FUN_0ca2661c(iVar3);
    }
    else {
      puVar2 = (undefined4 *)FUN_0ca1be78(0,0x85cc,3,1,iVar3);
      FUN_0ca2661c(iVar3);
      if (puVar2 != (undefined4 *)0xffffffff) {
        func_0x0c596e18(puVar2,0,0x85cc);
        puRam2010401c = puVar2;
        iVar3 = FUN_0c33a100(0x20104018,0x2cc2eb1c,0x44);
        if (iVar3 == 0) {
          iVar3 = FUN_0c33b440(uRam20104018,&uStack_1b8);
          if (iVar3 == 0) {
            FUN_0c33b6fc(uStack_1b8);
            while( true ) {
              iVar3 = FUN_0c33b720(uStack_1b8);
              if (iVar3 == 0) {
                FUN_0c33b594(uRam20104018,uStack_1b8);
                iVar3 = FUN_0c54d908(param_1,0);
                if (iVar3 < 0) {
                  FUN_0c33ab50(uRam20104018);
                  FUN_0ca1c120(puVar2,0x85cc);
                  return iVar3;
                }
                *puVar2 = 0x4b564442;
                return 0;
              }
              iStack_1b0 = 0xff;
              iStack_1ac = 0;
              iStack_1b4 = 0x7f;
              iVar3 = FUN_0c33b77c(uStack_1b8,auStack_1a8,&iStack_1b4);
              if ((((iVar3 == 0) && (0 < iStack_1b4)) &&
                  (iVar3 = FUN_0c33b804(uStack_1b8,auStack_128,&iStack_1b0), iVar3 == 0)) &&
                 (((int)(uint)(iStack_1b0 == 0) <= iStack_1ac &&
                  (iVar3 = FUN_0c54d380(auStack_1a8,iStack_1b4,auStack_128,iStack_1b0,1), iVar3 < 0)
                  ))) break;
              FUN_0c33b744(uStack_1b8);
            }
            FUN_0c33b594(uRam20104018,uStack_1b8);
          }
          FUN_0c33ab50(uRam20104018);
        }
        FUN_0ca1c120(puVar2,0x85cc);
        return iVar3;
      }
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  return -*piVar4;
}


