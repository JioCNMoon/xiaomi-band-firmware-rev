//  @ 0xc09ec50  (thumb)

int FUN_0c09ec50(int *param_1,int param_2,ushort *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  
  uVar3 = param_2 + 2;
  param_4 = param_1[0x10] + 0x36c + param_4;
  if (uVar3 < 0x4001) {
    func_0x0c0a646e(param_4,*(undefined1 *)(*param_1 + 5),0x303);
    iVar1 = (**(code **)(*param_1 + 0x20))(*(undefined4 *)(*param_1 + 0x24),param_4 + 2,0x2e);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1[0x10] + 0x790) = 0x30;
      iVar1 = *(int *)(param_1[0xf] + 0x68);
      if (iVar1 == 0) {
        iVar1 = -0x6c00;
      }
      else {
        iVar2 = func_0x0c0ae6e4(iVar1 + 0xcc,1);
        if (iVar2 == 0) {
          iVar1 = -0x6d00;
        }
        else if (*(int *)(iVar1 + 0xcc) == 0) {
          iVar1 = -16000;
        }
        else {
          pcVar4 = *(code **)(*(int *)(iVar1 + 0xcc) + 0x1c);
          if (pcVar4 == (code *)0x0) {
            iVar1 = -0x3f00;
          }
          else {
            iVar1 = (*pcVar4)(*(undefined4 *)(iVar1 + 0xd0),param_4,
                              *(undefined4 *)(param_1[0x10] + 0x790),param_1[0x36] + uVar3,param_3,
                              0x4000 - uVar3,*(undefined4 *)(*param_1 + 0x20),
                              *(undefined4 *)(*param_1 + 0x24));
            if (iVar1 == 0) {
              func_0x0c0a6458(param_1[0x36] + param_2,(*param_3 & 0xff) << 8 | (uint)(*param_3 >> 8)
                             );
              *(int *)param_3 = *(int *)param_3 + 2;
            }
          }
        }
      }
    }
  }
  else {
    iVar1 = -0x6a00;
  }
  return iVar1;
}


