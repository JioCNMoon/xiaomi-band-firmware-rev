// FUN_0c6b7964 @ 0xc6b7964  (thumb)

void FUN_0c6b7964(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  
  iVar2 = func_0x0c596998();
  if (iVar2 != 7) {
    return;
  }
  puVar3 = (undefined1 *)func_0x0c597408(param_1);
  if (puVar3 == (undefined1 *)0x0) {
    return;
  }
  if (iRam20108d54 == 0) {
    return;
  }
  if ((pcRam20108d4c != (char *)0x0) && (iVar2 = *(int *)(puVar3 + 0x1c), iVar2 != -1)) {
    cVar1 = *pcRam20108d4c;
    if (cVar1 == '\0') {
LAB_0c6b79f2:
      FUN_0ca4ef40(4,0,0x2cc69e30,0x2cc68e54,0x2cdd0be8,iVar2);
      return;
    }
    if (iVar2 == *(int *)(pcRam20108d4c + 0x10)) {
      uVar4 = 0;
    }
    else {
      if (cVar1 == '\x01') goto LAB_0c6b79f2;
      if (iVar2 == *(int *)(pcRam20108d4c + 0x24)) {
        uVar4 = 1;
      }
      else {
        if (cVar1 == '\x02') goto LAB_0c6b79f2;
        if (iVar2 == *(int *)(pcRam20108d4c + 0x38)) {
          uVar4 = 2;
        }
        else {
          if (cVar1 == '\x03') goto LAB_0c6b79f2;
          if (iVar2 == *(int *)(pcRam20108d4c + 0x4c)) {
            uVar4 = 3;
          }
          else {
            if (cVar1 == '\x04') goto LAB_0c6b79f2;
            if (iVar2 == *(int *)(pcRam20108d4c + 0x60)) {
              uVar4 = 4;
            }
            else {
              if (cVar1 == '\x05') goto LAB_0c6b79f2;
              if (iVar2 == *(int *)(pcRam20108d4c + 0x74)) {
                uVar4 = 5;
              }
              else {
                if (cVar1 == '\x06') goto LAB_0c6b79f2;
                if (iVar2 == *(int *)(pcRam20108d4c + 0x88)) {
                  uVar4 = 6;
                }
                else {
                  if ((cVar1 == '\a') || (iVar2 != *(int *)(pcRam20108d4c + 0x9c)))
                  goto LAB_0c6b79f2;
                  uVar4 = 7;
                }
              }
            }
          }
        }
      }
    }
    puVar3[1] = uVar4;
    (**(code **)(iRam20108d54 + 0x48))();
  }
  FUN_0ca4ef40(6,0,0x2cc69e68,0x2cc68e54,0x2cdd0be8,puVar3[1],*puVar3);
                    /* WARNING: Could not recover jumptable at 0x0c6b7a36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam20108d54 + 0x38))(iRam20108d54,puVar3);
  return;
}


