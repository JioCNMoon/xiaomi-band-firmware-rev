// FUN_0c244968 @ 0xc244968  (thumb)

int FUN_0c244968(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int aiStack_24 [2];
  
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  if (99 < param_2 - 200U) {
    FUN_0c23f74c(param_1,0x2cb421cc);
    return 0x11;
  }
  if ((param_2 != 200) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
    FUN_0c23f820(param_1,0x2cb421e8,param_2);
  }
  switch(param_3) {
  case 0x13:
    iVar6 = FUN_0c2443c4(param_1,uVar7);
    return iVar6;
  case 0x14:
    iVar6 = *(int *)(param_1 + 0x18);
    if (*(char *)(param_1 + 0x488) == '\x02') {
      if (**(int **)(param_1 + 0x11c) == 0) {
        uVar4 = *(uint *)(param_1 + 0x4bc);
        if (uVar4 == 0) goto code_r0x0c244ab0;
        iVar5 = 0x2cb31d9c;
        iVar2 = 0x2cb31d9c;
        iVar3 = 0;
      }
      else {
        aiStack_24[0] = 0;
        iVar3 = FUN_0c24188c(**(int **)(param_1 + 0x11c),0,aiStack_24,0,3);
        iVar2 = aiStack_24[0];
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = FUN_0c130c74(aiStack_24[0],0x2f);
        if (iVar3 == 0) {
          (*pcRam200c9aec)(iVar2);
          uVar4 = *(uint *)(param_1 + 0x4bc);
          if (uVar4 == 0) {
            cVar1 = *(char *)(param_1 + 0xce1);
            goto joined_r0x0c244ad0;
          }
          iVar5 = 0x2cb31d9c;
          iVar2 = 0x2cb31d9c;
          iVar3 = 0;
        }
        else {
          iVar3 = iVar3 - iVar2;
          if (iVar3 == 0) {
            iVar3 = 1;
          }
          *(undefined1 *)(iVar2 + iVar3) = 0;
          uVar4 = *(uint *)(param_1 + 0x4bc);
          iVar3 = iVar2;
          if (uVar4 == 0) {
            uVar4 = ~((int)*(char *)(param_1 + 0xce1) >> 0x20) & 0x2cbefa58;
            if (*(char *)(param_1 + 0xce1) < '\0') {
              uVar4 = 0x2cb4215c;
            }
            iVar5 = 0x2cc124d0;
          }
          else {
            iVar5 = 0x2cc124d0;
          }
        }
      }
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x4bc);
      if (uVar4 == 0) {
code_r0x0c244ab0:
        cVar1 = *(char *)(param_1 + 0xce1);
joined_r0x0c244ad0:
        if (cVar1 < '\0') {
          iVar5 = 0x2cb31d9c;
          iVar2 = 0x2cb31d9c;
          uVar4 = 0x2cb4215c;
          iVar3 = 0;
        }
        else {
          iVar5 = 0x2cb31d9c;
          uVar4 = 0x2cbefa58;
          iVar2 = iVar5;
          iVar3 = 0;
        }
      }
      else {
        iVar5 = 0x2cb31d9c;
        iVar2 = 0x2cb31d9c;
        iVar3 = 0;
      }
    }
    iVar2 = FUN_0c254e04(0x2cb43480,uVar4,iVar5,iVar2);
    (*pcRam200c9aec)(iVar3);
    if (iVar2 == 0) {
      iVar6 = 0x1b;
    }
    else {
      iVar6 = FUN_0c25a4c0(param_1,iVar6 + 0x240,0x2cb417c4,iVar2);
      (*pcRam200c9aec)(iVar2);
      if (iVar6 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1f;
      }
    }
    break;
  case 0x15:
    iVar6 = FUN_0c244658(param_1,1,0xd);
    return iVar6;
  case 0x16:
    iVar6 = FUN_0c244658(param_1,1,0xe);
    break;
  default:
    iVar6 = 0;
  }
  return iVar6;
}


