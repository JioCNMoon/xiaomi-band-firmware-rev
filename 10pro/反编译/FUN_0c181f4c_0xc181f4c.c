// FUN_0c181f4c @ 0xc181f4c  (thumb)

int FUN_0c181f4c(undefined4 param_1,uint param_2,uint param_3,uint *param_4,uint *param_5,
                int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  
  if (param_2 < 2) {
    if ((param_3 & 0xf) == 0) {
      if (param_2 == 0) {
        if (param_3 != 0) {
          param_6 = param_6 + param_3;
          do {
            uVar1 = *param_5;
            uVar3 = param_5[1];
            uVar4 = param_5[2];
            uVar5 = param_5[3];
            puVar6 = (uint *)(param_6 - param_3);
            iVar2 = FUN_0c181b58(param_1,param_5,puVar6);
            param_5 = param_5 + 4;
            if (iVar2 != 0) {
              return iVar2;
            }
            *puVar6 = *param_4 ^ *puVar6;
            puVar6[1] = puVar6[1] ^ param_4[1];
            puVar6[2] = puVar6[2] ^ param_4[2];
            param_3 = param_3 - 0x10;
            puVar6[3] = puVar6[3] ^ param_4[3];
            *param_4 = uVar1;
            param_4[1] = uVar3;
            param_4[2] = uVar4;
            param_4[3] = uVar5;
          } while (param_3 != 0);
        }
      }
      else if (param_3 != 0) {
        uVar1 = param_3;
        do {
          puVar6 = (uint *)((int)param_5 + (param_3 - uVar1));
          puVar7 = (uint *)((param_6 + param_3) - uVar1);
          *puVar7 = *puVar6 ^ *param_4;
          puVar7[1] = puVar6[1] ^ param_4[1];
          puVar7[2] = puVar6[2] ^ param_4[2];
          puVar7[3] = puVar6[3] ^ param_4[3];
          iVar2 = FUN_0c1817a8(param_1,puVar7,puVar7);
          if (iVar2 != 0) {
            return iVar2;
          }
          uVar3 = puVar7[1];
          uVar4 = puVar7[2];
          uVar5 = puVar7[3];
          uVar1 = uVar1 - 0x10;
          *param_4 = *puVar7;
          param_4[1] = uVar3;
          param_4[2] = uVar4;
          param_4[3] = uVar5;
        } while (uVar1 != 0);
      }
      iVar2 = 0;
    }
    else {
      iVar2 = -0x22;
    }
  }
  else {
    iVar2 = -0x21;
  }
  return iVar2;
}


