// FUN_0ca5478c @ 0xca5478c  (thumb)

uint FUN_0ca5478c(uint *param_1,int param_2,uint param_3,int param_4,undefined1 param_5,char param_6
                 )

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((param_1 == (uint *)0x0) || (param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccfd88c,0x43,0);
    return 0xfffffff4;
  }
  if (((int)(param_4 - param_1[2]) < 1) && (-1 < (int)((uint)*(byte *)((int)param_1 + 5) + param_4))
     ) {
    uVar4 = (uint)(byte)param_1[1];
    iVar2 = param_4 - uVar4;
    puVar5 = param_1;
    while (iVar1 = iVar2, 0 < iVar1) {
      puVar5 = (uint *)(*puVar5 & 0xfffffffc);
      uVar4 = (uint)(byte)puVar5[1];
      param_4 = iVar1;
      iVar2 = iVar1 - uVar4;
    }
    if (param_3 != 0) {
      uVar6 = param_3;
      if (param_6 == '\0') {
        while( true ) {
          uVar7 = uVar4 - param_4;
          uVar8 = *puVar5;
          iVar2 = (uint)*(byte *)((int)puVar5 + 5) + param_4 + 0x10 + (int)puVar5;
          if (uVar6 <= uVar7) break;
          if (uVar8 < 4) {
            uVar8 = 0xc4 - *(byte *)((int)puVar5 + 5);
            uVar6 = uVar6 + param_4;
            if (uVar6 <= uVar8) {
              uVar8 = uVar6;
            }
            uVar7 = uVar8 - param_4;
            param_1[2] = (param_1[2] - uVar4) + uVar8;
            *(char *)(puVar5 + 1) = (char)uVar8;
            func_0x0cbbb388(iVar2,param_2,uVar7);
            uVar6 = uVar6 - uVar8;
            if (uVar6 == 0) {
              return param_3;
            }
            puVar3 = (uint *)FUN_0ca546e8(0xc4,param_5,0);
            if (puVar3 == (uint *)0x0) {
              return 0xfffffff4;
            }
            *puVar3 = *puVar5 & 3;
            *puVar5 = (uint)puVar3;
          }
          else {
            func_0x0cbbb388(iVar2,param_2,uVar7);
            uVar6 = uVar6 - uVar7;
            puVar3 = (uint *)(uVar8 & 0xfffffffc);
          }
          param_2 = param_2 + uVar7;
          param_4 = 0;
          uVar4 = (uint)(byte)puVar3[1];
          puVar5 = puVar3;
        }
      }
      else {
        while( true ) {
          uVar8 = uVar4 - param_4;
          uVar7 = *puVar5;
          iVar2 = param_4 + (uint)*(byte *)((int)puVar5 + 5) + 0x10 + (int)puVar5;
          if (uVar6 <= uVar8) break;
          if (uVar7 < 4) {
            uVar7 = 0xc4 - *(byte *)((int)puVar5 + 5);
            uVar6 = uVar6 + param_4;
            if (uVar6 <= uVar7) {
              uVar7 = uVar6;
            }
            uVar8 = uVar7 - param_4;
            param_1[2] = (param_1[2] - uVar4) + uVar7;
            *(char *)(puVar5 + 1) = (char)uVar7;
            func_0x0cbbb388(iVar2,param_2,uVar8);
            uVar6 = uVar6 - uVar7;
            if (uVar6 == 0) {
              return param_3;
            }
            puVar3 = (uint *)FUN_0ca546e8(0xc4,param_5,0xffffffff);
            if (puVar3 == (uint *)0x0) {
              return 0xfffffff4;
            }
            *puVar3 = *puVar5 & 3;
            *puVar5 = (uint)puVar3;
          }
          else {
            func_0x0cbbb388(iVar2,param_2,uVar8);
            uVar6 = uVar6 - uVar8;
            puVar3 = (uint *)(uVar7 & 0xfffffffc);
          }
          param_2 = param_2 + uVar8;
          param_4 = 0;
          uVar4 = (uint)(byte)puVar3[1];
          puVar5 = puVar3;
        }
      }
      func_0x0cbbb388(iVar2,param_2,uVar6);
    }
  }
  else {
    param_3 = 0xffffffe3;
  }
  return param_3;
}


