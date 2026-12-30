// FUN_0c750b10 @ 0xc750b10  (thumb)

void FUN_0c750b10(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  char cVar7;
  char cStack_29;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  if (piRam2013c118 == (int *)0x0) goto LAB_0c750b3e;
  iVar3 = FUN_0c737758(0xc);
  bVar1 = *param_3;
  if (bVar1 == 6) {
    cStack_29 = '\0';
    if (iVar3 != 0) {
      FUN_0c739a98(&uStack_28);
      cVar7 = cStack_29;
      for (iVar3 = *(int *)(*piRam2013c118 + 0x58); iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
        bVar1 = *(byte *)(iVar3 + 2);
        if ((bVar1 & 0x18) == 0) {
          iVar4 = FUN_0c130b48((undefined4 *)(iVar3 + 3),&uStack_28,6);
          if (iVar4 != 0) {
            if ((bVar1 & 4) == 0) {
              *(byte *)(iVar3 + 2) = bVar1 | 1;
            }
            *(undefined4 *)(iVar3 + 3) = uStack_28;
            *(undefined2 *)(iVar3 + 7) = uStack_24;
            cStack_29 = cVar7 + '\x01';
            cVar7 = cVar7 + '\x01';
          }
        }
      }
      if (cVar7 != '\0') {
        cStack_29 = '\a';
        iVar3 = FUN_0c72ad7c(*piRam2013c118 + 0x50,5,1,&cStack_29);
        if (iVar3 == 0) {
          iVar3 = FUN_0c72ac14(0x10);
          piVar2 = piRam2013c118;
          *(undefined1 *)(iVar3 + 5) = 7;
          FUN_0c7506dc(piVar2,1);
        }
      }
    }
    goto LAB_0c750b3e;
  }
  if (bVar1 == 7) {
    FUN_0c751cd4(param_3[1],0);
    goto LAB_0c750b3e;
  }
  iVar4 = *piRam2013c118;
  iVar6 = *(int *)(iVar4 + 0x50);
  if (bVar1 < 3) {
    if (iVar3 != 0) goto LAB_0c750b3e;
    if (bVar1 == 1) {
      puVar5 = *(undefined1 **)(iVar4 + 0x58);
      if ((puVar5 != (undefined1 *)0x0) && (param_3[1] != (puVar5[1] & 1))) {
        puVar5[1] = param_3[1];
        if (*(code **)(puVar5 + 0xc) != (code *)0x0) {
          (**(code **)(puVar5 + 0xc))(*puVar5,4,puVar5 + 1);
        }
        goto LAB_0c750b52;
      }
      if (iVar6 == 0) goto LAB_0c750b3e;
    }
    else {
LAB_0c750b52:
      if (iVar6 == 0) goto LAB_0c750b3e;
      if (*param_3 == 0) {
        if (*(byte *)(iVar6 + 5) < 2) {
          cVar7 = *(char *)(iVar6 + 6);
          if (cVar7 == '\x06') {
            if (param_3[1] != 0) {
              *(undefined1 *)(iVar6 + 6) = 9;
            }
          }
          else if (cVar7 == '\a') {
            if (param_3[1] == 0) {
              *(undefined1 *)(iVar6 + 6) = 8;
            }
          }
          else if (cVar7 == '\x01') {
            *(byte *)(iVar6 + 6) = param_3[1] + 6;
          }
        }
        goto LAB_0c750b3e;
      }
    }
    if ((*(char *)(iVar6 + 6) == '\x01') && (param_3[1] == *(byte *)(iVar6 + 5))) {
      if (param_3[1] == 1) {
        handle_sport_response(iVar6);
      }
      else {
        FUN_0c74f4fc(iVar6,0);
        iVar3 = *(int *)(*piRam2013c118 + 0x50);
        while ((iVar3 != 0 &&
               (iVar3 = (**(code **)((uint)*(byte *)(iVar3 + 5) * 4 + 0x2cd9fed0))(), iVar3 != 0)))
        {
          iVar3 = *(int *)(*piRam2013c118 + 0x50);
        }
      }
    }
    goto LAB_0c750b3e;
  }
  if (bVar1 == 4) {
    if (*(byte *)(iVar4 + 0x74) != param_3[1]) {
      *(byte *)(iVar4 + 0x74) = param_3[1];
      if (*(code **)(iVar4 + 0x70) != (code *)0x0) {
        (**(code **)(iVar4 + 0x70))(0,0x15,iVar4 + 0x74,1);
      }
      goto LAB_0c750c1a;
    }
    if (iVar6 == 0) goto LAB_0c750b3e;
  }
  else {
LAB_0c750c1a:
    if (iVar6 == 0) goto LAB_0c750b3e;
    if (*param_3 == 3) {
      if (4 < *(byte *)(iVar6 + 5)) {
        bVar1 = param_3[1];
        if (*(char *)(iVar6 + 6) == '\x10') {
          if (bVar1 != 0) {
            *(undefined1 *)(iVar6 + 6) = 0x13;
          }
        }
        else if (*(char *)(iVar6 + 6) == '\x11') {
          if (bVar1 == 0) {
            *(undefined1 *)(iVar6 + 6) = 0x12;
          }
        }
        else {
          *(byte *)(iVar6 + 6) = bVar1 + 0x10;
        }
      }
      goto LAB_0c750b3e;
    }
  }
  if ((*(char *)(iVar6 + 6) == '\x01') && (*(char *)(iVar6 + 5) == (byte)(param_3[1] + 5))) {
    FUN_0c750078(iVar6,0);
  }
LAB_0c750b3e:
  status_init(param_3);
  return;
}


