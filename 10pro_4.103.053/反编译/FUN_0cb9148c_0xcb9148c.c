// FUN_0cb9148c @ 0xcb9148c  (thumb)

undefined4 FUN_0cb9148c(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iStack_1c;
  
  pcVar5 = *(code **)(param_2 * 4 + 0x2ce9d5a0);
  if (pcVar5 != (code *)0x0) {
    iStack_1c = param_1;
    if (param_2 == 0xd) {
      uVar3 = (*pcVar5)(0,param_3);
      return uVar3;
    }
    if (param_2 < 6) {
      if (param_2 == 0) {
        piVar2 = piRam2014f99c;
        if (piRam2014f99c != (int *)0x0) {
          do {
            while (((char)piVar2[1] == '\x01' && (piVar2[3] != 0))) {
              iVar4 = FUN_0ca4ed90(param_3,piVar2[3],6);
              if (iVar4 == 0) goto LAB_0cb914be;
              piVar2 = (int *)piVar2[-2];
              piVar1 = piRam2014f99c;
              if (piVar2 == (int *)0x0) goto joined_r0x0cb91520;
            }
            piVar2 = (int *)piVar2[-2];
            piVar1 = piRam2014f99c;
          } while (piVar2 != (int *)0x0);
joined_r0x0cb91520:
          do {
            piVar2 = piVar1;
            if (piVar2 == (int *)0x0) break;
            if ((((char)piVar2[1] == '\x03') && (piVar2[3] != 0)) &&
               (iVar4 = FUN_0cb73394(param_3), iVar4 != 0)) goto LAB_0cb914be;
            piVar1 = (int *)piVar2[-2];
          } while( true );
        }
      }
      else {
        piVar2 = (int *)FUN_0cb9142c(param_3,*(undefined1 *)(param_3 + 8));
        if (piVar2 != (int *)0x0) goto LAB_0cb914be;
        if (param_2 == 5) {
          return 2;
        }
      }
      if (iStack_1c != -1) {
        piVar2 = (int *)FUN_0cb5fbec(0x10);
LAB_0cb914be:
        *piVar2 = iStack_1c;
        uVar3 = (*pcVar5)(piVar2,param_3);
        return uVar3;
      }
    }
    else {
      piVar2 = (int *)FUN_0cb5fd54(0x2014f99c,0,4,&iStack_1c);
      if (piVar2 != (int *)0x0) goto LAB_0cb914be;
    }
  }
  return 2;
}


