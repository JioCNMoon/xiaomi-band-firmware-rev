// FUN_0c71234c @ 0xc71234c  (thumb)

void FUN_0c71234c(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  
  piVar1 = (int *)(param_1 >> 9);
  if (piVar1 != (int *)0x0) {
    FUN_0c642828(piVar1[1]);
    piVar8 = (int *)((int *)piVar1[4])[1];
    if ((int *)piVar1[4] != piVar8) {
      iVar7 = *piVar8;
      *(int *)piVar8[1] = iVar7;
      *(int *)(iVar7 + 4) = piVar8[1];
      *piVar8 = 0;
      piVar8[1] = 0;
      FUN_0c642850(piVar1[1]);
      switch((char)piVar8[2]) {
      case '\0':
      case '\x01':
      case '\x06':
        uVar4 = 0xffc;
        uVar6 = 0x3b2;
        break;
      case '\x02':
      case '\x03':
      case '\x04':
      case '\x05':
      case '\a':
      case '\b':
      case '\t':
      case '\n':
      case '\v':
        uVar4 = 0xffa;
        uVar6 = 0x3b0;
        break;
      default:
        uVar4 = 0x1000;
        uVar6 = 0x3b6;
      }
      if ((*piVar1 != 0) && (*(char *)(*piVar1 + 0x12) != '\0')) {
        uVar4 = uVar6;
      }
      uVar6 = piVar8[7] + piVar8[4] + 4 + piVar8[6];
      uVar9 = uVar6 / uVar4;
      if (uVar6 != uVar4 * uVar9) {
        uVar9 = uVar9 + 1;
      }
      puVar2 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      puVar5 = puVar2;
      if (puVar2 == puRam20138ff4) {
        puVar5 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
        FUN_0c5f9cf0(puVar2);
      }
      *(undefined2 *)((int)puVar5 + 0xe) = 1;
      *(undefined2 *)(puVar5 + 4) = 1;
      puVar5[5] = 0;
      puVar5[7] = 0xffffffff;
      puVar5[2] = piVar1;
      puVar5[10] = piVar8;
      *(short *)(puVar5 + 3) = (short)uVar9;
      puRam20138ff4 = puVar5;
      uVar3 = FUN_0c64288c();
      puVar5[8] = uVar3;
      uVar4 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar4) {
        FUN_0c6427d0(0x2cc213f0,0x2cd9dd40,piVar8[7],uVar9,puVar5);
      }
      if (puVar5[10] != 0) {
        FUN_0c7120bc();
      }
      uVar3 = FUN_0c711d4c();
      *puVar5 = 0xffffffff;
      puVar5[1] = uVar3;
      FUN_0c711d70(puVar5);
      piVar1[5] = (int)puVar5;
      *(undefined1 *)(piVar1 + 3) = 1;
      FUN_0c6428c0((char)piVar8[2],piVar8[3],piVar8[4],puVar5[1],&UNK_0c7d2b95);
      return;
    }
    FUN_0c642850(piVar1[1]);
    FUN_0c71948c(*(undefined2 *)(*piVar1 + 0xe),0x2cc211cc);
  }
  uVar4 = FUN_0c714708(0x2cc210fc);
  if (uVar4 < 4) {
    return;
  }
  FUN_0c130cf8(6,0x2cc213bc);
  return;
}


