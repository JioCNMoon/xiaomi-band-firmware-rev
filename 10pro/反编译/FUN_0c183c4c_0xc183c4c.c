// FUN_0c183c4c @ 0xc183c4c  (thumb)

int FUN_0c183c4c(uint *param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uStack_24;
  int aiStack_20 [2];
  
  uStack_24 = 0;
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  pcVar4 = (char *)*param_1;
  if (0 < param_2 - (int)pcVar4) {
    if (*pcVar4 != '0') {
      return -0x62;
    }
    *param_1 = (uint)(pcVar4 + 1);
    iVar1 = param_2 - (int)(pcVar4 + 1);
    if (0 < iVar1) {
      if (pcVar4[1] < '\0') {
        switch(pcVar4[1] & 0x7f) {
        case 1:
          if (iVar1 == 1) {
            return -0x60;
          }
          pbVar5 = (byte *)(pcVar4 + 3);
          uVar2 = (uint)(byte)pcVar4[2];
          *param_1 = (uint)pbVar5;
          break;
        case 2:
          if (iVar1 < 3) {
            return -0x60;
          }
          pbVar5 = (byte *)(pcVar4 + 4);
          uVar2 = (*(ushort *)(pcVar4 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar4 + 2) >> 8);
          *param_1 = (uint)pbVar5;
          break;
        case 3:
          if (iVar1 < 4) {
            return -0x60;
          }
          pbVar5 = (byte *)(pcVar4 + 5);
          uVar2 = (uint)(byte)pcVar4[3] << 8 | (uint)(byte)pcVar4[2] << 0x10 | (uint)(byte)pcVar4[4]
          ;
          *param_1 = (uint)pbVar5;
          break;
        case 4:
          if (iVar1 < 5) {
            return -0x60;
          }
          uVar2 = *(uint *)(pcVar4 + 2);
          pbVar5 = (byte *)(pcVar4 + 6);
          uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
          *param_1 = (uint)pbVar5;
          break;
        default:
          return -100;
        }
      }
      else {
        pbVar5 = (byte *)(pcVar4 + 2);
        *param_1 = (uint)pbVar5;
        uVar2 = (uint)(byte)pcVar4[1];
      }
      if ((uVar2 <= (uint)(param_2 - (int)pbVar5)) && (0 < param_2 - (int)pbVar5)) {
        *param_3 = (uint)*pbVar5;
        pcVar4 = (char *)*param_1;
        pcVar6 = pcVar4 + uVar2;
        if (0 < (int)uVar2) {
          if (*pcVar4 != '\x06') {
            return -0x62;
          }
          *param_1 = (uint)(pcVar4 + 1);
          iVar1 = FUN_0c183388(param_1,pcVar6,param_3 + 1);
          if (iVar1 != 0) {
            return iVar1;
          }
          uVar3 = *param_1;
          uVar2 = param_3[1];
          param_3[2] = uVar3;
          pcVar4 = (char *)(uVar3 + uVar2);
          *param_1 = (uint)pcVar4;
          if (pcVar6 == pcVar4) {
            FUN_0c1996f0(&uStack_24,0xc);
          }
          else {
            uVar2 = (uint)*(byte *)(uVar3 + uVar2);
            *param_1 = (uint)(pcVar4 + 1);
            uStack_24 = uVar2;
            iVar1 = FUN_0c183388(param_1,pcVar6,aiStack_20);
            if (iVar1 != 0) {
              return iVar1;
            }
            uVar3 = *param_1;
            *param_1 = uVar3 + aiStack_20[0];
            uStack_24 = uVar2;
            if (pcVar6 != (char *)(uVar3 + aiStack_20[0])) {
              return -0x66;
            }
          }
          if ((uStack_24 != 5) && (uStack_24 != 0)) {
            return -0x68;
          }
          if (aiStack_20[0] != 0) {
            return -0x68;
          }
          return 0;
        }
      }
    }
  }
  return -0x60;
}


