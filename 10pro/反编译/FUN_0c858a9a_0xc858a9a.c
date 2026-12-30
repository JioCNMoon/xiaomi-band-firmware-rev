// FUN_0c858a9a @ 0xc858a9a  (thumb)

uint * FUN_0c858a9a(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  undefined1 *puVar2;
  uint *puVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint *unaff_r4;
  uint uVar7;
  uint *unaff_r5;
  int unaff_r6;
  uint uVar8;
  
  do {
    cVar1 = *param_4;
    param_4 = param_4 + 1;
    if (cVar1 != ' ') break;
  } while ((char *)(param_2 + unaff_r6) != param_4);
  FUN_0c15d810();
  if ((int)((uint)(byte)*unaff_r4 << 0x1f) < 0) {
    uVar5 = unaff_r4[1];
    pbVar4 = (byte *)unaff_r4[2];
  }
  else {
    pbVar4 = (byte *)((int)unaff_r4 + 1);
    uVar5 = (uint)(byte)((byte)*unaff_r4 >> 1);
  }
  pbVar6 = pbVar4 + uVar5;
  do {
    if (pbVar4 == pbVar6) break;
    pbVar6 = pbVar6 + -1;
  } while (*pbVar6 == 0x20);
  FUN_0c15d810();
  if (-1 < (int)((uint)(byte)*unaff_r4 << 0x1f)) {
    uVar5 = unaff_r4[1];
    uVar8 = unaff_r4[2];
    *unaff_r5 = *unaff_r4;
    unaff_r5[1] = uVar5;
    unaff_r5[2] = uVar8;
    return unaff_r5;
  }
  uVar5 = unaff_r4[1];
  uVar8 = unaff_r4[2];
  if (uVar5 < 0xb) {
    puVar2 = (undefined1 *)((int)unaff_r5 + 1);
    *(char *)unaff_r5 = (char)(uVar5 << 1);
  }
  else {
    if (0xffffffef < uVar5) {
      puVar3 = (uint *)heapcheck();
      FUN_0c824ccc();
      return puVar3;
    }
    uVar7 = uVar5 + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)FUN_0c689664(uVar7);
    *unaff_r5 = uVar7 | 1;
    unaff_r5[1] = uVar5;
    unaff_r5[2] = (uint)puVar2;
  }
  func_0x0c4c7d80(puVar2,uVar8,uVar5 + 1);
  return unaff_r5;
}


