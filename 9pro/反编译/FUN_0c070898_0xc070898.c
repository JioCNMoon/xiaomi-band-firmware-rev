// FUN_0c070898 @ 0xc070898  (thumb)

void FUN_0c070898(int param_1,code *param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint unaff_r9;
  uint *puVar5;
  
  iVar2 = FUN_0c07053c();
  if (iVar2 < 0) {
    return;
  }
  puVar1 = *(uint **)(param_1 + 0x14);
  puVar5 = (uint *)0x0;
  do {
    puVar4 = puVar1;
    if (puVar4 < *(uint **)(param_1 + 0x18)) {
      unaff_r9 = puVar4[1] & 0xfffffffc;
      (*param_2)(puVar4,param_3);
      if (((int)(puVar4[1] << 0x1e) < 0) && ((puVar5[1] & 0xfffffffc) != *puVar4)) {
        uVar3 = 0x59;
        goto LAB_0c0708e4;
      }
    }
    else {
      if (puVar4 == *(uint **)(param_1 + 0x18)) {
        FUN_0c070584(param_1);
        return;
      }
      uVar3 = 0x60;
LAB_0c0708e4:
      FUN_0c064b8a(0x2c5e5bd3,uVar3,0);
    }
    puVar1 = (uint *)((int)puVar4 + unaff_r9);
    puVar5 = puVar4;
  } while( true );
}


