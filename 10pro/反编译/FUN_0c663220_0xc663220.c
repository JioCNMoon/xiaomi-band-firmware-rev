// FUN_0c663220 @ 0xc663220  (thumb)

void FUN_0c663220(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 uStack_b4;
  undefined4 auStack_b3 [5];
  undefined2 auStack_9f [75];
  
  switch(param_1) {
  case 2:
    if (*(char *)((int)param_2 + 2) != '\0') {
      if ((int)((uint)uRam20127c56 << 0x1a) < 0) {
        return;
      }
      if (*(char *)((int)param_2 + 0x25) != '\x02') {
        uRam20127c58 = 3;
      }
      uStack_b4 = 0;
      puVar6 = param_2;
      puVar2 = auStack_b3;
      do {
        puVar8 = puVar2;
        puVar5 = puVar6;
        puVar6 = puVar5 + 4;
        *puVar8 = *puVar5;
        uVar4 = puVar5[2];
        uVar7 = puVar5[3];
        puVar8[1] = puVar5[1];
        puVar8[2] = uVar4;
        puVar8[3] = uVar7;
        puVar2 = puVar8 + 4;
      } while (puVar6 != param_2 + 8);
      uVar1 = *(undefined2 *)(puVar5 + 5);
      puVar8[4] = *puVar6;
      *(undefined2 *)(puVar8 + 5) = uVar1;
      FUN_0c661dc4(2,&uStack_b4);
      return;
    }
    goto code_r0x0c66329a;
  case 5:
    uRam20127c58 = 4;
    iVar3 = FUN_0c6625d0(param_2);
    if (iVar3 != 3) {
      return;
    }
code_r0x0c66329a:
    FUN_0c66cf28(0);
    break;
  case 6:
    if ((uRam20127c56 & 0x20) == 0) {
      uRam20127c56 = uRam20127c56 | 0x20;
      FUN_0c66cf28();
    }
    break;
  case 7:
    if ((uRam20127c56 & 8) == 0) {
      uRam20127c59 = 0xff000000;
      uRam20127c5e = 0xffff;
      bRam20127d51 = (byte)uRam20127c56 & 8;
    }
    uRam20127c56 = uRam20127c56 & 0xffdf;
    FUN_0c663000(0);
    FUN_0c662ac4();
  }
  return;
}


