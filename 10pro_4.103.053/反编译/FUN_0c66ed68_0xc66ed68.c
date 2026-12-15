// FUN_0c66ed68 @ 0xc66ed68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c66ed68(int param_1)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,_FUN_0c66ee80,0x2cc5eb3c,0x2cdcc8d4);
  }
  else {
    bVar1 = cRam20107682 == '\x01';
    *(ushort *)(param_1 + 0x27) = CONCAT11(cRam20107681 == '\x01',cRam20107680 == '\x01');
    *(bool *)(param_1 + 0x3d) = bVar1;
    *(undefined4 *)(param_1 + 0x68) = uRam20107707;
    cVar2 = cRam2010770f;
    *(char *)(param_1 + 0x70) = cRam2010770f;
    *(undefined4 *)(param_1 + 0x6c) = uRam2010770b;
    *(undefined4 *)(param_1 + 0x74) = uRam20107713;
    *(undefined4 *)(param_1 + 0x44) = uRam20107717;
    sVar3 = sRam2010771b;
    *(short *)(param_1 + 0x48) = sRam2010771b;
    if (cVar2 == '\0') {
      *(undefined2 *)(param_1 + 0x48) = 0;
    }
    else if (sVar3 != 0) {
      iVar5 = 0;
      puVar6 = (undefined4 *)(param_1 + 0x4a);
      puVar7 = (undefined4 *)0x2010771d;
      do {
        uVar8 = *puVar7;
        puVar6[1] = puVar7[1];
        *puVar6 = uVar8;
        iVar5 = iVar5 + 1;
        puVar6 = puVar6 + 2;
        puVar7 = puVar7 + 2;
        if ((int)(uint)*(ushort *)(param_1 + 0x48) <= iVar5) break;
      } while (iVar5 != 0xc);
    }
    uVar4 = uRam20107785;
    uVar8 = uRam20107781;
    *(undefined4 *)(param_1 + 0x5c) = uRam2010777d;
    *(undefined4 *)(param_1 + 0x60) = uVar8;
    *(undefined4 *)(param_1 + 100) = uVar4;
    FUN_0ca4ef40(6,0,_FUN_0c66ee7c,0x2cc5eb3c,0x2cdcc8d4,*(undefined1 *)(param_1 + 0x27),
                 *(undefined1 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x3d),
                 *(undefined1 *)(param_1 + 0x70),*(undefined2 *)(param_1 + 0x48));
  }
  return;
}


