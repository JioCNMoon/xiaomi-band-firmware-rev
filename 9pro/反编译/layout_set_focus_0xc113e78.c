// layout_set_focus @ 0xc113e78  (thumb)

void layout_set_focus(undefined4 param_1,uint param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  byte abStack_38 [12];
  undefined2 auStack_2c [8];
  
  uStack_40 = uRam2c64d966;
  uStack_3c = uRam2c64d96a;
  abStack_38[0] = 0;
  abStack_38[1] = 0;
  abStack_38[2] = 0;
  abStack_38[3] = 0;
  abStack_38[4] = 0;
  abStack_38[5] = 0;
  abStack_38[6] = 0;
  abStack_38[7] = 0;
  abStack_38[8] = 0;
  abStack_38[9] = 0;
  abStack_38[10] = 0;
  if (param_3 != 0) {
    if (*(char *)(param_3 + 6) == '\x14') {
      if ((cRam200bc1f8 == '\x01') &&
         (puVar1 = (undefined2 *)FUN_0c10e820(0x110), puVar1 != (undefined2 *)0x0)) {
        *puVar1 = 0x512;
        *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_3 + 3);
        (*pcRam200bc65c)(4,param_3 + 8,(int)puVar1 + 9,0xb);
      }
      else {
        if (*(char *)(param_3 + 3) != '\0') {
          auStack_2c[0] = 3;
          FUN_0c10effc(0x19,auStack_2c,0x800);
          return;
        }
        iVar2 = 0x200bc1f8;
        iVar4 = 0;
        pbVar3 = abStack_38;
        do {
          *pbVar3 = *(byte *)(iVar2 + 0x3a0) & 0x7f | *(char *)(iVar2 + 0x3a1) << 7;
          iVar4 = iVar4 + 1;
          pbVar3[1] = *(byte *)(iVar2 + 0x3a2);
          pbVar3[2] = *(byte *)(iVar2 + 0x3a3);
          iVar2 = iVar2 + 5;
          pbVar3 = pbVar3 + 3;
        } while (iVar4 != 3);
        abStack_38[9] = (bRam200bc5ac & 1) << 1 | bRam200bc5aa & 1;
        abStack_38[10] = uRam200bc5ad;
        (*pcRam200bc65c)(4,param_3 + 8,auStack_2c,0xb);
        iVar4 = func_0x0c06674e(auStack_2c,abStack_38,0xb);
        if (iVar4 != 0) {
          *(undefined1 *)(param_3 + 1) = 0x20;
          *(undefined1 *)(param_3 + 2) = 2;
          *(undefined1 *)(param_3 + 3) = 0x24;
          *(undefined1 *)(param_3 + 4) = 1;
          *(undefined1 *)(param_3 + 5) = 0xa0;
          *(undefined1 *)(param_3 + 6) = 0x14;
          (*pcRam200bc660)(4,param_3 + 8,abStack_38,0xb);
          func_0x0c1167ae(0x27,param_3 + 1,&UNK_0c18ebb9);
          return;
        }
        puVar1 = (undefined2 *)FUN_0c10e820(0x110);
        if (puVar1 == (undefined2 *)0x0) {
          return;
        }
        *(undefined1 *)(puVar1 + 4) = 0;
        *puVar1 = 0x513;
      }
      func_0x0c1166b8(puVar1);
      return;
    }
    if ((7 < param_2) && (*(char *)(param_3 + 3) == '\0')) {
      iVar4 = func_0x0c06674e(&uStack_40,param_3 + 8);
      if (iVar4 == 0) {
        if (bRam200bc500 <= uRam200bc50c) {
          func_0x0c116838(0x200bc258,0x516,0x32);
          return;
        }
      }
      else {
        bRam200bc500 = (char)uRam200bc50c + 1;
      }
    }
  }
  uRam200bc4fe = 0xf2;
  func_0x0c4764b0();
  return;
}


