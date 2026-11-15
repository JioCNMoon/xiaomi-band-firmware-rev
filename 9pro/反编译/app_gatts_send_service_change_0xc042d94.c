// app_gatts_send_service_change @ 0xc042d94  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 app_gatts_send_service_change(uint *param_1,undefined1 param_2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  int iVar5;
  uint uVar6;
  char cVar7;
  undefined4 uVar4;
  
  if (((param_1 == (uint *)&iRam200968d4) && (iRam200968d4 == 0x20000)) && (iRam200968d8 == 0x20000)
     ) {
    bVar2 = true;
    cVar7 = *(char *)(iRam200968f0 + iRam200968ec + -1);
    for (iVar5 = 0; iRam200968ec != iVar5; iVar5 = iVar5 + 1) {
      cVar1 = *(char *)(iRam200968f0 + iVar5);
      if (cVar7 == '\0') {
        if (cVar1 != '\0') {
          iRam200968d8 = iVar5;
        }
      }
      else if (cVar1 == '\0') {
        bVar2 = false;
        iRam200968d4 = iVar5;
      }
      cVar7 = cVar1;
    }
    if (bVar2) {
      iRam200968d8 = 0;
      iRam200968d4 = 0;
    }
  }
  bVar3 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  uVar6 = *param_1 + 1;
  if (param_1[6] <= uVar6) {
    uVar6 = 0;
  }
  if (param_1[1] == uVar6) {
    *(undefined1 *)(param_1[7] + param_1[1]) = 0;
    param_1[1] = param_1[1] + 1;
    if (param_1[6] <= param_1[1]) {
      param_1[1] = 0;
    }
  }
  *(undefined1 *)(param_1[7] + *param_1) = param_2;
  *param_1 = uVar6;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar3);
  }
  return 0;
}


