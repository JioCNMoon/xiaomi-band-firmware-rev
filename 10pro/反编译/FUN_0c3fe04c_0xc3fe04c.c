// FUN_0c3fe04c @ 0xc3fe04c  (thumb)

void FUN_0c3fe04c(int param_1,uint *param_2)

{
  ushort uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  pcVar5 = *(char **)(param_1 + 0x18);
  if ((((pcVar5 != (char *)0x0) && (*(int *)(param_1 + 0x1c) != 0)) && (param_2 != (uint *)0x0)) &&
     (*pcVar5 == '\x03')) {
    *param_2 = 0xffffffff;
    param_2[1] = 0xffffffff;
    param_2[2] = 0xffffffff;
    param_2[3] = 0xffffffff;
    param_2[4] = 0xffffffff;
    param_2[5] = 0xffffffff;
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
          FUN_0c130d20(3,0x2cb87a50,0x2cb877e8,0x2cd197d0,uVar3);
          goto LAB_0c3fe0d0;
        case 0x10:
        case 0x15:
          puVar2 = param_2 + 2;
          break;
        case 0x11:
        case 0x12:
          puVar2 = param_2 + 4;
        }
        *puVar2 = uVar3;
        uVar1 = *(ushort *)(pcVar5 + uVar4 * 8 + 9);
        puVar2[1] = (uint)uVar1;
        FUN_0c130d20(6,0x2cb87a6c,0x2cb877e8,0x2cd196b0,uVar3,(uint)uVar1);
LAB_0c3fe0d0:
        uVar4 = uVar4 + 1;
        if ((uint)(byte)pcVar5[4] <= (uVar4 & 0xff)) {
          return;
        }
      } while( true );
    }
  }
  return;
}


