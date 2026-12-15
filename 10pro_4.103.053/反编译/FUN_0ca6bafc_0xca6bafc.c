// FUN_0ca6bafc @ 0xca6bafc  (thumb)

undefined4 FUN_0ca6bafc(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 *puVar6;
  char cVar7;
  int unaff_r8;
  undefined4 uVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)FUN_0ca3dfe4(0x2ccff720,0x7a,0);
  }
  else {
    if (param_3 == 0) {
      FUN_0ca626d4(param_1 + 8);
      cVar7 = *(char *)((int)param_1 + 9) + -1;
      *(char *)((int)param_1 + 9) = cVar7;
    }
    else {
      cVar7 = *(char *)((int)param_1 + 9) + -1;
      *(char *)((int)param_1 + 9) = cVar7;
    }
    if (cVar7 != '\0') {
      return 1;
    }
    unaff_r8 = *(int *)(iRam200b8060 + 8);
    FUN_0ca69af8(param_1 + 0x14);
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (puRam20135908 != (undefined4 *)0x0) {
      if (param_1 != puRam20135908) {
        puVar3 = (undefined4 *)*puRam20135908;
        puVar2 = puRam20135908;
        do {
          puVar6 = puVar3;
          if (param_1 == puVar6) {
            if (puRam20135908 != (undefined4 *)0x0) {
              if (param_1 == puRam2013590c) {
                uVar5 = 0;
                puRam2013590c = puVar2;
              }
              else {
                uVar5 = *param_1;
              }
              *puVar2 = uVar5;
              *puVar6 = 0;
              puVar6 = (undefined4 *)*puVar2;
              goto joined_r0x0ca6bb8a;
            }
          }
          else {
joined_r0x0ca6bb8a:
            if (puVar6 == (undefined4 *)0x0) goto LAB_0ca6bb9a;
          }
          puVar3 = (undefined4 *)*puVar6;
          puVar2 = puVar6;
        } while( true );
      }
      if (param_1 == puRam2013590c) {
        puRam2013590c = (undefined4 *)0x0;
        puRam20135908 = (undefined4 *)*puRam20135908;
      }
      else {
        puRam20135908 = (undefined4 *)*puRam20135908;
        *param_1 = 0;
      }
    }
LAB_0ca6bb9a:
    if ((*(byte *)(param_1 + 2) & 1) != 0) {
      *param_1 = 0;
      puVar2 = param_1;
      if (puRam20135910 != (undefined4 *)0x0) {
        *puRam20135914 = param_1;
        puVar2 = puRam20135910;
      }
      puRam20135910 = puVar2;
      bVar1 = (bool)isCurrentModePrivileged();
      puRam20135914 = param_1;
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
      goto LAB_0ca6bbb0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    if (param_2 != 0) {
      FUN_0ca57fa0();
      goto LAB_0ca6bbb0;
    }
  }
  FUN_0ca57f88(param_1);
LAB_0ca6bbb0:
  *(int *)(unaff_r8 + 0x3c) = *(int *)(unaff_r8 + 0x3c) + -1;
  return 0;
}


