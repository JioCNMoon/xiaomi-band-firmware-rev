// ancs_ams_service_changed_discovered_callback @ 0xc93d420  (thumb)

void ancs_ams_service_changed_discovered_callback(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0ca00dc0(*(undefined4 *)(param_1 + 0x14));
  iVar1 = func_0x0ca00a78(*(undefined4 *)(param_1 + 0x14));
  iVar2 = func_0x0ca004f8(*(undefined4 *)(param_1 + 0x14));
  iVar1 = iVar1 + iVar2;
  iVar2 = func_0x0ca00ff8(*(undefined4 *)(param_1 + 0x14));
  iVar3 = func_0x0ca012c8(*(undefined4 *)(param_1 + 0x14));
  iVar2 = iVar2 + iVar3;
  if (iVar1 < 1) {
    if (iVar2 < 1) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x274);
    if (iVar3 < 0) goto LAB_0c93d45c;
LAB_0c93d502:
    if (iVar3 <= iVar2) {
      iVar2 = iVar3;
    }
    func_0x0ca00a70(*(undefined4 *)(param_1 + 0x14),iVar2,0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x274);
    if (-1 < iVar3) goto LAB_0c93d502;
LAB_0c93d45c:
    iVar3 = *(int *)(param_1 + 0x27c);
    if (-1 < iVar3) {
      if (iVar3 < iVar2) {
        iVar2 = iVar2 - iVar3;
      }
      else {
        iVar2 = 0;
      }
      func_0x0ca00a70(*(undefined4 *)(param_1 + 0x14),iVar2,0);
      iVar2 = *(int *)(param_1 + 0x270);
      goto joined_r0x0c93d46a;
    }
  }
  iVar2 = *(int *)(param_1 + 0x270);
joined_r0x0c93d46a:
  if (iVar2 < 0) {
    iVar2 = *(int *)(param_1 + 0x278);
    if (-1 < iVar2) {
      if (iVar2 < iVar1) {
        iVar1 = iVar1 - iVar2;
      }
      else {
        iVar1 = 0;
      }
      func_0x0ca00948(*(undefined4 *)(param_1 + 0x14),iVar1,0);
    }
  }
  else {
    if (iVar2 <= iVar1) {
      iVar1 = iVar2;
    }
    func_0x0ca00948(*(undefined4 *)(param_1 + 0x14),iVar1,0);
  }
  *(undefined4 *)(param_1 + 0x278) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x27c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x270) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x274) = 0xffffffff;
  if (*(int *)(param_1 + 0xcc) != 0) {
    func_0x0ca00110(*(undefined4 *)(param_1 + 0x14),1);
  }
  if ((*(int *)(param_1 + 0x284) != 0) || (*(int *)(param_1 + 0x288) != 0)) {
    uVar4 = tms_cityConfig_update(*(undefined4 *)(param_1 + 0x28c));
    func_0x0ca01248(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x284),
                    *(undefined4 *)(param_1 + 0x288),uVar4);
    *(undefined4 *)(param_1 + 0x284) = 0;
    *(undefined4 *)(param_1 + 0x288) = 0;
  }
  *(undefined1 *)(param_1 + 0x290) = 1;
  return;
}


