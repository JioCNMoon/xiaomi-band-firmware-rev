// start_conn_xpc_server_3 @ 0xc2e4e24  (thumb)

uint start_conn_xpc_server_3(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *param_2 + 1;
  if (uVar6 < 0x100) {
LAB_0c2e4e3c:
    do {
      pcVar1 = (char *)(**(code **)(param_1 + 0x14))
                                 (*(undefined2 *)(*(int *)(param_1 + 0x10) + uVar6 * 2));
      uVar4 = *(uint *)(param_1 + 0x18);
      uVar5 = 0;
      if (uVar4 != 0) {
LAB_0c2e4e56:
        do {
          pcVar2 = *(char **)(*(int *)(param_1 + 0x1c) + uVar5 * 4);
          if (pcVar2 != (char *)0x0) {
            if (*pcVar2 == *pcVar1) {
              iVar3 = func_0x0c597140(pcVar2,pcVar1,*pcVar2,*pcVar1,param_4);
              if (iVar3 == 0) {
                if (uVar5 != 0) goto LAB_0c2e4e8a;
                uVar6 = uVar6 + 1;
                if (uVar6 == 0x100) goto LAB_0c2e4e84;
                goto LAB_0c2e4e3c;
              }
              uVar4 = *(uint *)(param_1 + 0x18);
              uVar5 = uVar5 + 1;
              if (uVar4 <= uVar5) break;
              goto LAB_0c2e4e56;
            }
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x100);
  }
LAB_0c2e4e84:
  uVar6 = 0;
  uVar5 = 0;
LAB_0c2e4e8a:
  *param_2 = uVar6;
  return uVar5;
}


