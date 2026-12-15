// FUN_0c712c70 @ 0xc712c70  (thumb)

/* WARNING: Possible PIC construction at 0x0c712cf2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c712cf6) */
/* WARNING: Removing unreachable block (ram,0x0c712cfa) */
/* WARNING: Removing unreachable block (ram,0x0c712d02) */

void FUN_0c712c70(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = puRam2010a30c;
  if (puRam2010a30c != (undefined4 *)0x0) {
    iVar2 = func_0x0c596490(puRam2010a30c[6],1);
    if (iVar2 != 0) {
      if (*(char *)((int)puVar1 + 0x2e) == *(char *)((int)puVar1 + 0x2d)) {
        if (*(char *)(puVar1 + 0xe) == '\0') {
          iVar2 = puVar1[0xd];
          puVar1[0xd] = iVar2 + 1;
          if (iVar2 < 4) {
            return;
          }
          FUN_0ca4ef40(4,0,0x2cc7b830,0x2cc7b604);
          puVar1[0xd] = 0;
          if (puVar1[0x10] != 0) {
            func_0x0c596ec8();
            puVar1[0x10] = 0;
          }
          if (puVar1[0x11] != 0) {
            func_0x0c596ec8();
            puVar1[0x11] = 0;
          }
        }
        else {
          *(undefined1 *)(puVar1 + 0xe) = 0;
          puVar1[0xd] = 0;
          if (puVar1[0x10] != 0) {
            func_0x0c596ec8();
            puVar1[0x10] = 0;
          }
        }
        func_0x0c596cf0(puVar1[2],1);
        func_0x0c596cf0(puVar1[4],1);
        func_0x0c596cf0(puVar1[5],1);
        func_0x0c596cf0(puVar1[1],1);
        func_0x0c596cf0(puVar1[6],1);
        func_0x0c596cf0(puVar1[7],1);
        uVar3 = puVar1[2];
      }
      else {
        *(char *)((int)puVar1 + 0x2e) = *(char *)((int)puVar1 + 0x2d);
        puVar1[0xd] = 0;
        *(undefined1 *)(puVar1 + 0xe) = 0;
        if (puVar1[0x10] != 0) {
          func_0x0c596ec8();
          puVar1[0x10] = 0;
        }
        if (puVar1[5] == 0) {
          uVar3 = FUN_0c89e6c8(*puVar1);
          puVar1[5] = uVar3;
        }
        else {
          func_0x0c5972e8();
        }
        FUN_0c712354(puVar1);
        func_0x0c596cf0(puVar1[2],1);
        func_0x0c596cf0(puVar1[4],1);
        func_0x0c596cf0(puVar1[5],1);
        func_0x0c596cf0(puVar1[1],1);
        func_0x0c596cf0(puVar1[6],1);
        func_0x0c596cf0(puVar1[7],1);
        uVar3 = puVar1[5];
      }
      (*(code *)0x1c029345)(uVar3,1);
      return;
    }
    if (puVar1[0x10] != 0) {
      func_0x0c596ec8();
      puVar1[0x10] = 0;
      return;
    }
  }
  return;
}


