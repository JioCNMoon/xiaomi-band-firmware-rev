// lv_snippet_push @ 0xc0b486a  (thumb)

int lv_snippet_push(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 4) != param_3) ||
     (iVar2 = FUN_0c0b4026(param_2,*(undefined4 *)(param_1 + 8),param_3,*(int *)(param_1 + 4),
                           param_4), iVar2 != 0)) {
    iVar2 = func_0x0c434888(param_2);
    if ((2 < *(uint *)(param_1 + 4)) &&
       ((pcVar3 = *(char **)(param_1 + 8), *pcVar3 == '*' && (pcVar3[1] == '.')))) {
      for (iVar4 = 0; iVar2 != iVar4; iVar4 = iVar4 + 1) {
        cVar1 = *param_2;
        param_2 = param_2 + 1;
        if (cVar1 == '.') {
          if ((iVar4 != 0) && (iVar2 - iVar4 == *(uint *)(param_1 + 4) - 1)) {
            iVar2 = FUN_0c0b4026(pcVar3 + 1);
            if (iVar2 != 0) {
              iVar2 = 1;
            }
            return -iVar2;
          }
          break;
        }
      }
    }
    iVar2 = -1;
  }
  return iVar2;
}


