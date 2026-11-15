// miwear_bluetooth_main @ 0xc05b30c  (thumb)

int miwear_bluetooth_main(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  byte abStack_24 [8];
  
  piVar1 = param_1;
  piVar2 = param_3;
  if (param_1 == (int *)0x0) {
    piVar2 = param_1;
    piVar1 = (int *)func_0x0c064b8a(0x2c5dd0e4,0x104e,0);
  }
  func_0x0c06b0e8(6,0x2c5de223,*piVar1,piVar2);
  iVar4 = *param_1;
  if (iVar4 == 1) {
    func_0x0c478dc6(param_1,0);
    func_0x0c06e82c(0x1c2);
    piVar1 = param_1;
    if ((int *)(uint)*(byte *)((int)param_1 + 0x59) != param_3) {
      if (param_3 != (int *)0x0) {
        lc_proto_send_thread_init(param_1,2);
      }
      iVar4 = func_0x0c056a58(param_1,param_3);
      if (iVar4 < 0) {
        uVar3 = 0x2c5de253;
        goto LAB_0c05b372;
      }
      *(char *)((int)param_1 + 0x59) = (char)param_3;
    }
  }
  else {
    if (iVar4 == 3) {
      piVar1 = param_1 + -0x1a;
      func_0x0c478dc6(piVar1,0);
      func_0x0c06e82c(0x1c2);
      if ((int *)(uint)*(byte *)((int)param_1 + 0x59) == param_3) goto LAB_0c05b40c;
      iVar4 = FUN_0c05b24c(piVar1,param_3);
      if (iVar4 < 0) {
        uVar3 = 0x2c5de26c;
LAB_0c05b372:
        func_0x0c06b0e8(3,uVar3,iVar4);
        return iVar4;
      }
    }
    else {
      if (iVar4 != 0x1f) {
        return -0x16;
      }
      piVar1 = param_1 + -0x34;
      func_0x0c478dc6(piVar1,0);
      func_0x0c06e82c(0x1c2);
      if ((int *)(uint)*(byte *)((int)param_1 + 0x59) == param_3) goto LAB_0c05b40c;
      if (param_3 != (int *)0x0) {
        piVar2 = *(int **)((undefined1 *)param_1[0x1a] + 0x14);
        (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)param_1[0x1a],2,6);
      }
      iVar4 = func_0x0c056960(piVar1,param_3);
      if (iVar4 < 0) {
        uVar3 = 0x2c5de286;
        goto LAB_0c05b372;
      }
    }
    *(char *)((int)param_1 + 0x59) = (char)param_3;
  }
LAB_0c05b40c:
  func_0x0c056ae4(piVar1);
  if (((*(char *)((int)piVar1 + 0x129) == '\0') && ((char)piVar1[0x16] == '\0')) &&
     ((char)piVar1[0x30] == '\0')) {
    piVar2 = *(int **)((undefined1 *)piVar1[0x4e] + 0x14);
    (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)piVar1[0x4e],2);
  }
  if ((*(char *)((int)piVar1 + 0x59) == '\0') && (*(char *)((int)piVar1 + 0xc1) == '\0')) {
    func_0x0c056742(piVar1,0x7d,abStack_24,1);
    abStack_24[0] = abStack_24[0] & 0xf7;
  }
  else {
    func_0x0c056742(piVar1,0x7d,abStack_24,1);
    abStack_24[0] = abStack_24[0] | 8;
  }
  func_0x0c05683c(piVar1,0x7d,abStack_24);
  func_0x0c478dc6(piVar1,1);
  func_0x0c06e82c(0x1c2);
  return 0;
}


