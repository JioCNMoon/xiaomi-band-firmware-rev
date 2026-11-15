// sports_control_pause_device @ 0xc166318  (thumb)

int sports_control_pause_device(int param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  bt_status_handler(param_1,param_2,0xffffffff);
  iVar3 = 10;
  iVar5 = 0x14;
  iVar6 = 0x2c662e55;
LAB_0c166338:
  if ((param_2 < 0) || (*(int *)(param_1 + 300) <= param_2)) {
    iVar3 = 0;
    iVar6 = 0xc166351;
    func_0x0c064b8a(0x2c65dea0,0x7c62);
  }
  iVar4 = *(int *)(iVar5 * param_2 + *(int *)(param_1 + 0x124) + 8);
  do {
    pcVar1 = (char *)(*(int *)(param_1 + 0x100) + iVar4);
    uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x100) + iVar4);
    if (uVar2 != 0xb4) {
      if (uVar2 < 0xb5) break;
      if (uVar2 != 0xc0) goto LAB_0c166370;
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)(pcVar1 + 1);
      }
    }
    iVar4 = iVar4 + (uint)*(byte *)(iVar6 + uVar2 * 4);
  } while( true );
  if (uVar2 == 0xe) goto LAB_0c1663a2;
  if (uVar2 != 0x6b) goto LAB_0c166370;
  iVar3 = iVar3 + -1;
  param_2 = *(int *)(pcVar1 + 1);
  if (iVar3 == 0) goto LAB_0c166370;
  goto LAB_0c166338;
LAB_0c1663a2:
  do {
    pcVar1 = pcVar1 + 1;
  } while (*pcVar1 == '\x0e');
  if (*pcVar1 == ')') {
    uVar2 = 0x29;
  }
  else {
    uVar2 = 0xe;
  }
LAB_0c166370:
  *param_3 = uVar2;
  bt_status_handler(param_1,param_2,1);
  return param_2;
}


