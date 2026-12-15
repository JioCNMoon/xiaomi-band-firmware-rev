// FUN_0ca549b4 @ 0xca549b4  (thumb)

uint * FUN_0ca549b4(uint *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 unaff_r4;
  uint *puVar4;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r8;
  int unaff_r9;
  uint uVar5;
  
  puVar4 = (uint *)(*param_1 & 0xfffffffc);
  if (3 < *param_1) {
    param_3 = (uint)(byte)param_1[1];
    if (param_1[2] <= param_3) {
      puVar4[2] = 0;
      FUN_0ca55470(uRam200ee774,param_1,param_3,0x200ee774,param_4);
      return puVar4;
    }
    uVar3 = param_1[2] - param_3;
    puVar4[2] = uVar3;
    if (uVar3 < (byte)puVar4[1]) {
      puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfd8ac,0x68,0);
      while( true ) {
        if (puVar2 == (uint *)0x0) {
          return (uint *)0xfffffff4;
        }
        *puVar2 = *puVar4 & 3;
        *puVar4 = (uint)puVar2;
        puVar4 = puVar2;
        while( true ) {
          uVar3 = (uint)(byte)puVar4[1];
          uVar5 = *puVar4;
          iVar1 = *(byte *)((int)puVar4 + 5) + 0x10 + (int)puVar4;
          if (unaff_r5 <= uVar3) {
            func_0x0cbbb388(iVar1,unaff_r6,unaff_r5);
            return unaff_r8;
          }
          if (uVar5 < 4) break;
          func_0x0cbbb388(iVar1,unaff_r6,uVar3);
          unaff_r5 = unaff_r5 - uVar3;
          unaff_r6 = unaff_r6 + uVar3;
          puVar4 = (uint *)(uVar5 & 0xfffffffc);
        }
        uVar5 = 0xc4 - *(byte *)((int)puVar4 + 5);
        if (unaff_r5 <= uVar5) {
          uVar5 = unaff_r5;
        }
        *(uint *)(unaff_r9 + 8) = (*(int *)(unaff_r9 + 8) - uVar3) + uVar5;
        *(char *)(puVar4 + 1) = (char)uVar5;
        func_0x0cbbb388(iVar1,unaff_r6,uVar5);
        unaff_r5 = unaff_r5 - uVar5;
        unaff_r6 = unaff_r6 + uVar5;
        if (unaff_r5 == 0) break;
        puVar2 = (uint *)FUN_0ca546e8(0xc4,unaff_r4,0);
      }
      return unaff_r8;
    }
  }
  FUN_0ca55470(uRam200ee774,param_1,param_3,0x200ee774,param_4);
  return puVar4;
}


