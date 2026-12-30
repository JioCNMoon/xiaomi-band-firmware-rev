// FUN_0c7503fc @ 0xc7503fc  (thumb)

void FUN_0c7503fc(uint param_1,int param_2)

{
  char cVar1;
  undefined1 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 uStack_22;
  undefined1 auStack_21 [5];
  
  auStack_21[0] = (undefined1)param_1;
  iVar6 = *(int *)(*piRam2013c118 + 0x50);
  if (iVar6 == 0) {
    return;
  }
  if ((uint)*(ushort *)(iVar6 + 8) != param_1 >> 0x10) {
    return;
  }
  puVar2 = (undefined1 *)FUN_0c72ad7c(*piRam2013c118 + 0x58,0,1,auStack_21);
  if (puVar2 == (undefined1 *)0x0) {
    return;
  }
  cVar3 = *(char *)(iVar6 + 6);
  uStack_22 = cVar3 == '\a';
  if (param_2 == 0) {
    if (uStack_22 == (puVar2[1] & 1)) {
      cVar1 = *(char *)(iVar6 + 5);
      if (cVar1 != '\x04') {
        if (cVar1 == '\0') {
LAB_0c750490:
          if (0xef < *(byte *)(iVar6 + 4)) goto LAB_0c750486;
        }
        else {
          if (cVar1 != '\x01') goto LAB_0c750508;
LAB_0c750528:
          if (cVar3 != '\a') goto LAB_0c750486;
        }
      }
    }
    else {
      puVar2[1] = uStack_22 | puVar2[1] & 0xfe;
      if (*(code **)(puVar2 + 0xc) == (code *)0x0) {
        cVar1 = *(char *)(iVar6 + 5);
      }
      else {
        (**(code **)(puVar2 + 0xc))(*puVar2,4,&uStack_22,1);
        cVar1 = *(char *)(iVar6 + 5);
      }
      if (cVar1 != '\x04') {
        if (cVar1 == '\0') goto LAB_0c750490;
        cVar3 = *(char *)(iVar6 + 6);
        if (cVar1 == '\x01') goto LAB_0c750528;
LAB_0c750508:
        if (cVar3 != '\x06') goto LAB_0c750464;
LAB_0c750486:
        piVar4 = piRam2013c118;
        *(undefined1 *)(iVar6 + 6) = 1;
        goto LAB_0c7504a4;
      }
    }
  }
  else {
    cVar1 = *(char *)(iVar6 + 5);
    if ((cVar1 != '\x04') && (cVar1 != '\0')) {
      if (cVar1 == '\x01') {
        if (cVar3 != '\a') {
LAB_0c75046a:
          puVar5 = *(undefined4 **)(iVar6 + 0xc);
          if (puVar5 != (undefined4 *)0x0) {
            status_init(*(undefined4 *)(puVar2 + 0x1c));
            *(undefined4 *)(puVar2 + 0x1c) = 0;
            *puVar5 = 0;
            puVar5[2] = 0;
            *(byte *)((int)puVar5 + 0xf) = *(byte *)((int)puVar5 + 0xf) & 0xcf;
          }
          goto LAB_0c750486;
        }
      }
      else if (cVar3 != '\x06') {
LAB_0c750464:
        if (cVar3 != '\a') {
          if (param_2 == 0) goto LAB_0c750486;
          goto LAB_0c75046a;
        }
      }
    }
  }
  FUN_0c74f4fc(iVar6,param_2,1);
  piVar4 = piRam2013c118;
LAB_0c7504a4:
  iVar6 = *(int *)(*piVar4 + 0x50);
  while( true ) {
    if (iVar6 == 0) {
      return;
    }
    iVar6 = (**(code **)((uint)*(byte *)(iVar6 + 5) * 4 + 0x2cd9fed0))();
    if (iVar6 == 0) break;
    iVar6 = *(int *)(*piRam2013c118 + 0x50);
  }
  return;
}


