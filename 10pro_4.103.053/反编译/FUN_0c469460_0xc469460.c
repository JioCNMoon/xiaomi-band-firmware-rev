// FUN_0c469460 @ 0xc469460  (thumb)

/* WARNING: Possible PIC construction at 0x0c4694c6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4694ca) */

void FUN_0c469460(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 auStack_1c [2];
  undefined1 uStack_1a;
  
  if ((int)((uint)*(byte *)(param_1 + 0xac) << 0x1f) < 0) {
    pbVar3 = *(byte **)(param_1 + 0xb4);
    if (pbVar3 != (byte *)0x0) goto LAB_0c469478;
  }
  else {
    pbVar3 = (byte *)(param_1 + 0xad);
LAB_0c469478:
    if ((((*pbVar3 - 0x30 < 10) && (pbVar3[1] - 0x30 < 10)) && (pbVar3[2] == 0x3a)) &&
       ((pbVar3[3] - 0x30 < 10 && (pbVar3[4] - 0x30 < 10)))) {
      FUN_0ca4ee20(auStack_1c,pbVar3,2);
      uStack_1a = 0;
      bVar1 = FUN_0ca4803c(auStack_1c);
      if (bVar1 < 0x18) {
        FUN_0ca4ee20(auStack_1c,pbVar3 + 3,2);
        uStack_1a = 0;
        bVar2 = FUN_0ca4803c(auStack_1c);
        if (bVar2 < 0x3c) goto LAB_0c4694c0;
      }
    }
  }
  bVar1 = 0;
LAB_0c4694c0:
  (*(code *)0x1c077df5)(*(undefined4 *)(param_1 + 0xc4),bVar1,0);
  return;
}


