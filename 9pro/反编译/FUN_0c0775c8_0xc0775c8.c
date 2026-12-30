// FUN_0c0775c8 @ 0xc0775c8  (thumb)

void FUN_0c0775c8(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  
  iVar4 = (int)param_3 - (int)param_2;
  uVar1 = iVar4 >> 2;
  puVar2 = param_1;
  if (-1 < iVar4) goto LAB_0c0775e2;
  while( true ) {
    puVar2 = (uint *)FUN_0c064b80();
LAB_0c0775e2:
    puVar5 = param_2;
    if (iVar4 < 5) break;
    uVar6 = uVar1 + 4 & 0xfffffffc;
    if (uVar6 < 0x40000000) {
      puVar3 = (uint *)FUN_0c4916d8(uVar6 << 2);
      *param_1 = uVar6 | 1;
      param_1[1] = uVar1;
      param_1[2] = (uint)puVar3;
      puVar2 = puVar3;
LAB_0c0775f2:
      for (; puVar5 != param_3; puVar5 = puVar5 + 1) {
        *puVar3 = *puVar5;
        puVar3 = puVar3 + 1;
      }
      *(undefined4 *)((int)puVar2 + ((int)puVar5 - (int)param_2)) = 0;
      return;
    }
  }
  puVar3 = puVar2 + 1;
  *(char *)puVar2 = (char)(uVar1 << 1);
  puVar2 = puVar3;
  goto LAB_0c0775f2;
}


