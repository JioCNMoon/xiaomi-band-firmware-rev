// FUN_0c183694 @ 0xc183694  (FUN_0c3a2658)

undefined4 FUN_0c183694(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  
  pcVar4 = (char *)*param_1;
  if (0 < param_2 - (int)pcVar4) {
    if (*pcVar4 != '\x02') {
      return 0xffffff9e;
    }
    iVar2 = param_2 - (int)(pcVar4 + 1);
    *param_1 = (int)(pcVar4 + 1);
    if (0 < iVar2) {
      if (pcVar4[1] < '\0') {
        switch(pcVar4[1] & 0x7f) {
        case 1:
          if (iVar2 == 1) {
            return 0xffffffa0;
          }
          pcVar3 = pcVar4 + 3;
          uVar5 = (uint)(byte)pcVar4[2];
          *param_1 = (int)pcVar3;
          break;
        case 2:
          if (iVar2 < 3) {
            return 0xffffffa0;
          }
          pcVar3 = pcVar4 + 4;
          uVar5 = (*(ushort *)(pcVar4 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar4 + 2) >> 8);
          *param_1 = (int)pcVar3;
          break;
        case 3:
          if (iVar2 < 4) {
            return 0xffffffa0;
          }
          pcVar3 = pcVar4 + 5;
          uVar5 = (uint)(byte)pcVar4[3] << 8 | (uint)(byte)pcVar4[2] << 0x10 | (uint)(byte)pcVar4[4]
          ;
          *param_1 = (int)pcVar3;
          break;
        case 4:
          if (iVar2 < 5) {
            return 0xffffffa0;
          }
          uVar5 = *(uint *)(pcVar4 + 2);
          pcVar3 = pcVar4 + 6;
          uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
          *param_1 = (int)pcVar3;
          break;
        default:
          return 0xffffff9c;
        }
      }
      else {
        pcVar3 = pcVar4 + 2;
        *param_1 = (int)pcVar3;
        uVar5 = (uint)(byte)pcVar4[1];
      }
      if (uVar5 <= (uint)(param_2 - (int)pcVar3)) {
        uVar1 = func_0x0c184b3c(param_3,pcVar3,uVar5);
        *param_1 = *param_1 + uVar5;
        return uVar1;
      }
    }
  }
  return 0xffffffa0;
}


