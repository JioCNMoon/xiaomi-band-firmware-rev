// FUN_0c663fe8 @ 0xc663fe8  (thumb)

void FUN_0c663fe8(int param_1)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined2 uStack_68;
  undefined1 auStack_66 [82];
  
  pcVar8 = *(char **)(param_1 + 8);
  uVar5 = (uint)(byte)pcVar8[1];
  if (cRam20127fd8 == '\0') {
    uRam20127fda = 0;
    if (uVar5 != 0) goto LAB_0c664000;
    bVar2 = true;
    cRam20127fd8 = '\x01';
    if (*pcVar8 != '\0') {
      battery_touch_palm(0x20127fa4);
      goto LAB_0c664002;
    }
  }
  else {
    if ((cRam20127fd8 == '\x01') && (uVar5 != 0)) {
      if (2 < uVar5) {
        uVar5 = 3;
      }
      uVar6 = (uint)uRam20127fda._1_1_;
      if (uVar6 < uVar5) {
        iVar4 = uVar6 * 0x3c;
        *(undefined1 *)(iVar4 + 0x20127eb0) = 0xff;
        if ((uVar6 + 1 & 0xff) < uVar5) {
          if (uVar6 == 0) {
            uVar6 = 2;
          }
          else {
            uVar6 = 3;
          }
          *(undefined1 *)(iVar4 + 0x20127eec) = 0xff;
          if (uVar6 < uVar5) {
            *(undefined1 *)(iVar4 + 0x20127f28) = 0xff;
          }
        }
      }
      uRam20127fda = CONCAT11((char)uVar5,(char)uRam20127fda);
    }
LAB_0c664000:
    bVar2 = false;
LAB_0c664002:
    if (*pcVar8 != '\0') {
      cVar1 = (char)uRam20127fda;
      goto LAB_0c66400c;
    }
  }
  cVar1 = pcVar8[1];
  uRam20127fda = CONCAT11(uRam20127fda._1_1_,cVar1);
LAB_0c66400c:
  func_0x0c4c8980(&uStack_68,0,0x50);
  if (cVar1 == '\0') {
    if ((bVar2) && (cRam20127fd8 == '\x01')) {
      if ((cRam20127fba != '\0') && (iVar4 = FUN_0c662378(), iVar4 == 0x20)) {
        battery_touch_palm(0x20127fa4);
      }
      FUN_0c66b3f0(2);
      if (pcRam20127fd4 != (code *)0x0) {
        (*pcRam20127fd4)(0);
      }
    }
    pcVar3 = pcRam20127fcc;
    if (pcRam20127fcc == (code *)0x0) {
      uStack_68 = 0x300;
      FUN_0c665490((int)&uStack_68 + 1,auStack_66);
      puVar7 = (undefined4 *)0x20127fbc;
      do {
        puVar7 = puVar7 + 1;
        if ((code *)*puVar7 != (code *)0x0) {
          (*(code *)*puVar7)(0,&uStack_68);
        }
      } while (puVar7 != (undefined4 *)0x20127fc8);
      return;
    }
    pcRam20127fcc = (code *)0x0;
    uStack_68 = 0x300;
    FUN_0c6653c4((int)&uStack_68 + 1,auStack_66);
    (*pcVar3)(0,&uStack_68);
  }
  return;
}


