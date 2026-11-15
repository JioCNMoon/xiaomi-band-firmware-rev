/* handle_sport_request @ 0xc74ec2c */

void handle_sport_request(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined2 *unaff_r4;
  undefined4 *puVar2;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r10;
  
  if (param_3 << 0x17 < 0) {
    if (-1 < param_3 << 0x16) {
      func_0x0c739858(1,1,2);
      param_4 = (int *)*unaff_r6;
      goto code_r0x0c74ebd2;
    }
    *(char *)(unaff_r7 + 4) = (char)*unaff_r4;
  }
  else {
    func_0x0c739858();
    param_4 = (int *)*unaff_r6;
code_r0x0c74ebd2:
    *(char *)(unaff_r7 + 4) = (char)*unaff_r4;
    if (param_4 == (int *)0x0) goto code_r0x0c74ebee;
  }
  for (puVar2 = *(undefined4 **)(*param_4 + 0x18); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[-2]) {
    while (0xfffffffd < puVar2[1] - 1) {
      (*(code *)puVar2[2])(*puVar2,0,unaff_r7 + 4,1);
      puVar2 = (undefined4 *)puVar2[-2];
      if (puVar2 == (undefined4 *)0x0) goto code_r0x0c74ebee;
    }
  }
code_r0x0c74ebee:
  iVar1 = func_0x0c74d5c0();
  if ((iVar1 != 0) && ((-1 < *unaff_r10 << 0x1e || (iVar1 = func_0x0c74ea68(), iVar1 != 0)))) {
    func_0x0c74e09c();
    func_0x0c780cb4();
    return;
  }
  func_0x0c780cb4();
  return;
}

