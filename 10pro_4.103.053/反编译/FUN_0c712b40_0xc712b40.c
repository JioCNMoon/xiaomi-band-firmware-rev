// FUN_0c712b40 @ 0xc712b40  (thumb)

/* WARNING: Possible PIC construction at 0x0c712bf8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c712bfc) */
/* WARNING: Removing unreachable block (ram,0x0c712c00) */
/* WARNING: Removing unreachable block (ram,0x0c712c08) */

void FUN_0c712b40(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  
  puVar1 = puRam2010a30c;
  if (puRam2010a30c != (undefined4 *)0x0) {
    cVar2 = func_0x0c596428(param_2);
    if (cVar2 != '\0') {
      *(bool *)((int)puVar1 + 0x2d) = cVar2 == '\x02';
      if (*(char *)(puVar1 + 0xc) != '\0') {
        if (*(char *)((int)puVar1 + 0x2f) == '\0') {
          *(bool *)((int)puVar1 + 0x2e) = cVar2 == '\x02';
          *(undefined1 *)((int)puVar1 + 0x2f) = 1;
        }
        FUN_0c7124dc(puVar1);
        if (puVar1[0x10] != 0) {
          uVar3 = func_0x0c596b50(puVar1[0xf]);
          if (999 < uVar3) {
            if (puVar1[0x10] != 0) {
              func_0x0c596ec8();
              puVar1[0x10] = 0;
            }
            puVar1[0xd] = 0;
            if (*(char *)((int)puVar1 + 0x2e) == *(char *)((int)puVar1 + 0x2d)) {
              func_0x0c596cf0(puVar1[2],1);
              func_0x0c596cf0(puVar1[4],1);
              func_0x0c596cf0(puVar1[5],1);
              func_0x0c596cf0(puVar1[1],1);
              func_0x0c596cf0(puVar1[6],1);
              func_0x0c596cf0(puVar1[7],1);
              uVar4 = puVar1[2];
            }
            else {
              *(char *)((int)puVar1 + 0x2e) = *(char *)((int)puVar1 + 0x2d);
              if (puVar1[5] == 0) {
                uVar4 = FUN_0c89e6c8(*puVar1);
                puVar1[5] = uVar4;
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
              uVar4 = puVar1[5];
            }
            (*(code *)0x1c029345)(uVar4,1);
            return;
          }
          *(undefined1 *)(puVar1 + 0xe) = 1;
          return;
        }
      }
    }
  }
  return;
}


