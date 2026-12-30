// FUN_0c712358 @ 0xc712358  (thumb)

void FUN_0c712358(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  
  if (param_1 != (int *)0x0) {
    FUN_0c642828(param_1[1]);
    piVar7 = (int *)((int *)param_1[4])[1];
    if ((int *)param_1[4] != piVar7) {
      iVar6 = *piVar7;
      *(int *)piVar7[1] = iVar6;
      *(int *)(iVar6 + 4) = piVar7[1];
      *piVar7 = 0;
      piVar7[1] = 0;
      FUN_0c642850(param_1[1]);
      switch((char)piVar7[2]) {
      case '\0':
      case '\x01':
      case '\x06':
        uVar3 = 0xffc;
        uVar5 = 0x3b2;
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
        uVar3 = 0xffa;
        uVar5 = 0x3b0;
        break;
      default:
        uVar3 = 0x1000;
        uVar5 = 0x3b6;
      }
      if ((*param_1 != 0) && (*(char *)(*param_1 + 0x12) != '\0')) {
        uVar3 = uVar5;
      }
      uVar5 = piVar7[7] + piVar7[4] + 4 + piVar7[6];
      uVar8 = uVar5 / uVar3;
      if (uVar5 != uVar3 * uVar8) {
        uVar8 = uVar8 + 1;
      }
      puVar1 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      puVar4 = puVar1;
      if (puVar1 == puRam20138ff4) {
        puVar4 = (undefined4 *)FUN_0c5f9cfc(1,0x30);
        FUN_0c5f9cf0(puVar1);
      }
      *(undefined2 *)((int)puVar4 + 0xe) = 1;
      *(undefined2 *)(puVar4 + 4) = 1;
      puVar4[5] = 0;
      puVar4[7] = 0xffffffff;
      puVar4[2] = param_1;
      puVar4[10] = piVar7;
      *(short *)(puVar4 + 3) = (short)uVar8;
      puRam20138ff4 = puVar4;
      uVar2 = FUN_0c64288c();
      puVar4[8] = uVar2;
      uVar3 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc213f0,0x2cd9dd40,piVar7[7],uVar8,puVar4);
      }
      if (puVar4[10] != 0) {
        FUN_0c7120bc();
      }
      uVar2 = FUN_0c711d4c();
      *puVar4 = 0xffffffff;
      puVar4[1] = uVar2;
      FUN_0c711d70(puVar4);
      param_1[5] = (int)puVar4;
      *(undefined1 *)(param_1 + 3) = 1;
      FUN_0c6428c0((char)piVar7[2],piVar7[3],piVar7[4],puVar4[1],&UNK_0c7d2b95);
      return;
    }
    FUN_0c642850(param_1[1]);
    FUN_0c71948c(*(undefined2 *)(*param_1 + 0xe),0x2cc211cc);
  }
  uVar3 = FUN_0c714708(0x2cc210fc);
  if (uVar3 < 4) {
    return;
  }
  FUN_0c130cf8(6,0x2cc213bc);
  return;
}


