// FUN_0c99c430 @ 0xc99c430  (thumb)

void FUN_0c99c430(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_3 <= param_2) {
    return;
  }
  if (*(char *)(param_1 + 0xb8) == '\0') {
    FUN_0c99baf0();
    return;
  }
  cVar2 = (char)param_2;
  if (*(int *)(param_1 + 0x94) < param_2) {
    if (param_2 < *(int *)(param_1 + 0x98)) {
      iVar4 = (int)(char)(cVar2 - (char)*(int *)(param_1 + 0x94));
    }
    else {
      param_2 = param_2 + (uint)(*(ushort *)(param_1 + 0xc0) >> 1);
      if (param_3 <= param_2) {
        param_2 = param_3 + -1;
      }
      iVar3 = param_2 - (*(ushort *)(param_1 + 0xc0) - 1);
      cVar1 = cVar2 - (char)iVar3;
      iVar4 = (int)cVar1;
      *(int *)(param_1 + 0x94) = iVar3;
      *(int *)(param_1 + 0x98) = param_2;
      *(char *)(param_1 + 0xf8) = cVar1;
      if (iVar3 <= param_2) {
        do {
          while (iVar4 = FUN_0c99b688(param_1,iVar3), iVar4 == 0) {
            iVar3 = iVar3 + 1;
            if (*(int *)(param_1 + 0x98) < iVar3) goto LAB_0c99c520;
          }
          (**(code **)(param_1 + 0x68))(param_1,iVar4,iVar3,*(undefined4 *)(param_1 + 0x5c));
          iVar3 = iVar3 + 1;
        } while (iVar3 <= *(int *)(param_1 + 0x98));
LAB_0c99c520:
        iVar4 = (int)(char)(cVar2 - (char)*(undefined4 *)(param_1 + 0x94));
      }
    }
  }
  else {
    uVar5 = param_2 - (uint)(*(ushort *)(param_1 + 0xc0) >> 1);
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    iVar3 = (*(ushort *)(param_1 + 0xc0) - 1) + uVar5;
    cVar1 = cVar2 - (char)uVar5;
    iVar4 = (int)cVar1;
    *(uint *)(param_1 + 0x94) = uVar5;
    *(int *)(param_1 + 0x98) = iVar3;
    *(char *)(param_1 + 0xf8) = cVar1;
    if ((int)uVar5 <= iVar3) {
      do {
        while (iVar4 = FUN_0c99b688(param_1,uVar5), iVar4 == 0) {
          uVar5 = uVar5 + 1;
          if (*(int *)(param_1 + 0x98) < (int)uVar5) goto LAB_0c99c492;
        }
        (**(code **)(param_1 + 0x68))(param_1,iVar4,uVar5,*(undefined4 *)(param_1 + 0x5c));
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 <= *(int *)(param_1 + 0x98));
LAB_0c99c492:
      iVar4 = (int)(char)(cVar2 - (char)*(undefined4 *)(param_1 + 0x94));
    }
  }
  *(undefined4 *)(param_1 + 0xfc) = 0x80;
  *(uint *)(param_1 + 0x100) = (uint)*(ushort *)(param_1 + 0xce);
  *(char *)(param_1 + 0xf8) = (char)iVar4;
  FUN_0c99b1b0(param_1,1,0x80,iVar4,param_4);
  return;
}


