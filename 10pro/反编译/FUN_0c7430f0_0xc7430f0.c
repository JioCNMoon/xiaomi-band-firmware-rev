// FUN_0c7430f0 @ 0xc7430f0  (thumb)

void FUN_0c7430f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  for (iVar3 = *(int *)(*piRam2013bdbc + 0x10); iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
    if ((*(short *)(iVar3 + 4) == *(short *)(param_3 + 4)) &&
       (*(char *)(iVar3 + 6) == *(char *)(param_3 + 6))) {
      FUN_0c72ad28(*piRam2013bdbc + 0x10,iVar3);
      if (3 < *(byte *)(param_3 + 6)) goto LAB_0c74312a;
      piVar5 = *(int **)*piRam2013bdbc;
      goto LAB_0c743146;
    }
  }
  goto LAB_0c743132;
LAB_0c743146:
  piVar4 = piVar5;
  if (piVar4 != (int *)0x0) {
    iVar2 = *piVar4;
    piVar5 = (int *)piVar4[-2];
    if (((iVar2 != 0) && ((short)piVar4[0x1c] == *(short *)(param_3 + 4))) &&
       (-1 < (int)((uint)*(ushort *)((int)piVar4 + 0x72) << 0x17))) {
      switch(*(undefined1 *)(param_3 + 6)) {
      case 0:
      case 2:
        if (-1 < (int)((uint)*(byte *)(iVar2 + 0x2b) << 0x1f)) {
          bVar1 = *(byte *)(piVar4 + 0x1e);
          if (bVar1 < 10) {
            if (7 < bVar1) {
LAB_0c7431e8:
              FUN_0c740a94(piVar4);
              break;
            }
            if (bVar1 == 2) goto LAB_0c7431c4;
          }
          else if (bVar1 == 0x83) goto LAB_0c7431c4;
          FUN_0c741124(piVar4,0x407);
        }
        break;
      case 1:
      case 3:
        if ((int)((uint)*(byte *)(iVar2 + 0x2b) << 0x1f) < 0) {
          bVar1 = *(byte *)(piVar4 + 0x1e);
          if (bVar1 < 10) {
            if (7 < bVar1) goto LAB_0c7431e8;
            if (bVar1 != 2) goto LAB_0c743190;
          }
          else if (bVar1 != 0x83) {
LAB_0c743190:
            FUN_0c741124(piVar4,0x406);
            break;
          }
LAB_0c7431c4:
          FUN_0c7425c0(iVar2,piVar4,*(undefined2 *)((int)piVar4 + 0x76),
                       *(undefined1 *)((int)piVar4 + 0x79),4,0,3);
          break;
        }
      }
    }
    goto LAB_0c743146;
  }
LAB_0c74312a:
  status_init(iVar3 + -8);
LAB_0c743132:
  status_init(param_3);
  return;
}


