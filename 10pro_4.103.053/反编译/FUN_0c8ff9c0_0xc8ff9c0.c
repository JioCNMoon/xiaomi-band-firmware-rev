// FUN_0c8ff9c0 @ 0xc8ff9c0  (thumb)

void FUN_0c8ff9c0(int param_1,uint *param_2)

{
  ushort uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  if (param_1 == 0) {
    return;
  }
  pcVar5 = *(char **)(param_1 + 0x114);
  if ((((pcVar5 != (char *)0x0) && (*(int *)(param_1 + 0x118) != 0)) && (param_2 != (uint *)0x0)) &&
     (*pcVar5 == '\x04')) {
    *param_2 = 0xffffffff;
    param_2[1] = 0xffffffff;
    param_2[2] = 0xffffffff;
    param_2[3] = 0xffffffff;
    param_2[4] = 0xffffffff;
    param_2[5] = 0xffffffff;
    param_2[6] = 0xffffffff;
    param_2[7] = 0xffffffff;
    if (pcVar5[4] != '\0') {
      uVar4 = 0;
      do {
        uVar3 = (uint)(byte)pcVar5[uVar4 * 8 + 8];
        switch(uVar3) {
        case 0:
        case 1:
          puVar2 = param_2;
          break;
        default:
          FUN_0ca4ef40(3,0,0x2ccd6ccc,0x2ccd6b9c,0x2ce0571c,uVar3);
          goto code_r0x0c8ffa4e;
        case 0x10:
        case 0x15:
          puVar2 = param_2 + 2;
          break;
        case 0x11:
        case 0x12:
          puVar2 = param_2 + 4;
          break;
        case 0x14:
          puVar2 = param_2 + 6;
        }
        *puVar2 = uVar3;
        uVar1 = *(ushort *)(pcVar5 + uVar4 * 8 + 9);
        puVar2[1] = (uint)uVar1;
        FUN_0ca4ef40(6,0,0x2ccd6ce8,0x2ccd6b9c,0x2ce05664,uVar3,(uint)uVar1);
code_r0x0c8ffa4e:
        uVar4 = uVar4 + 1;
        if ((uint)(byte)pcVar5[4] <= (uVar4 & 0xff)) {
          return;
        }
      } while( true );
    }
  }
  return;
}


