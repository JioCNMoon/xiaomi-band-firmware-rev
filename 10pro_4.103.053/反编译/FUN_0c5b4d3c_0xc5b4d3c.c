// FUN_0c5b4d3c @ 0xc5b4d3c  (thumb)

void FUN_0c5b4d3c(char *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char cVar8;
  undefined4 *puStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined4 uStack_4;
  
  iVar2 = FUN_0c5b4cbc();
  if (iVar2 < 0) {
    uVar6 = 0x2cc3802c;
code_r0x0ca4ef40:
    uStack_4 = 0x2cc38010;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,uVar6,&puStack_24);
    }
    return;
  }
  if (param_2 == 0) {
    uVar6 = 0x2cc38040;
    goto code_r0x0ca4ef40;
  }
  bVar1 = *(byte *)(param_2 + 0x59);
  cVar8 = *param_1;
  param_1[0x18] = bVar1;
  iVar5 = param_2 + 0x5a;
  if (*(char *)(param_2 + 0x5a) != cVar8) {
    if (*(char *)(param_2 + 0x5e) == cVar8) {
      iVar5 = param_2 + 0x5e;
    }
    else {
      if (*(char *)(param_2 + 0x62) != cVar8) {
        FUN_0ca4ef40(3,0,0x2cc3805c,0x2cc38010,cVar8);
        cVar8 = *param_1;
        bVar1 = param_1[0x18];
        goto LAB_0c5b4d98;
      }
      iVar5 = param_2 + 0x62;
    }
  }
  if (*(char *)(iVar5 + 3) != '\0') {
    FUN_0ca4ef40(6,0,0x2cc38078,0x2cc38010,cVar8);
    return;
  }
LAB_0c5b4d98:
  uStack_1c = (uint)bVar1;
  uStack_20 = (uint)(byte)param_1[0x10];
  puStack_24 = *(undefined4 **)(param_1 + 0xc);
  FUN_0ca4ef40(6,0,0x2cc38090,0x2cc38010,cVar8);
  uVar7 = (uint)uRam2ce0a7c4;
  uVar3 = FUN_0c287554(iVar2,param_1,uVar7);
  if (uVar3 != uVar7) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc380b8,0x2cc38010,*puVar4);
  }
  return;
}


