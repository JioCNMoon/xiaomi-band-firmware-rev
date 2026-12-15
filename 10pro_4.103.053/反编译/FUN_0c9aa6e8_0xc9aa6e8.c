// FUN_0c9aa6e8 @ 0xc9aa6e8  (thumb)

void FUN_0c9aa6e8(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  bool bVar8;
  undefined1 uStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  undefined2 uStack_29;
  byte abStack_27 [27];
  
  if (pcRam2011f234 != (code *)0x0) {
    bStack_2b = *param_1;
    uStack_2c = 0;
    if (((param_2 != 0) && (uVar4 = param_2 - 1U & 0xffff, bStack_2b != 0)) && (4 < uVar4)) {
      pbVar5 = param_1 + uVar4;
      pbVar7 = param_1 + (short)(bStack_2b - 1 & 0xff) * 5;
      puVar6 = &uStack_29;
      do {
        bVar2 = param_1[2];
        *(byte *)((int)puVar6 + -1) = param_1[1];
        if (bVar2 != 3) {
          return;
        }
        pbVar1 = param_1 + 5;
        uVar3 = *(undefined2 *)(param_1 + 3);
        bVar8 = param_1 != pbVar7;
        param_1 = param_1 + 5;
        *(byte *)(puVar6 + 1) = *pbVar1;
        *puVar6 = uVar3;
        puVar6 = puVar6 + 2;
      } while ((bVar8) && (4 < (((uint)pbVar5 & 0xffff) - (int)param_1 & 0xffff)));
    }
    (*pcRam2011f234)(0x5009,&uStack_2c);
  }
  return;
}


