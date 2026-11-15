//  @ 0xc1f058c  (thumb)

void FUN_0c1f058c(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  func_0x0c1bbaba(param_1,2);
  func_0x0c1baf58(param_1,0x11d,0x1e);
  func_0x0c1c2f4a(param_1,0);
  func_0x0c1c2f4a(param_1,0,0x80000);
  func_0x0c1c2f2a(param_1,0,0x50000);
  func_0x0c1c2faa(param_1,0);
  FUN_0c1f0074(param_1,0);
  func_0x0c1c2f2a(param_1,3,0);
  if (param_2 == 2) {
    func_0x0c1c2f2a(param_1,7,0);
    func_0x0c3be588(param_1,0x18);
    *(undefined2 *)(param_1 + 0x74) = 0;
    uVar3 = 0x17;
  }
  else {
    func_0x0c3be588(param_1,0x30);
    func_0x0c1c2f2a(param_1,3,0);
    *(undefined2 *)(param_1 + 0x74) = 0;
    uVar3 = 0x2f;
  }
  *(undefined2 *)(param_1 + 0x78) = uVar3;
  func_0x0c3be500(param_1);
  func_0x0c1c2fda(param_1,4,0x50000);
  func_0x0c1c309a(param_1,2,0x80000);
  func_0x0c3be51a(param_1,2);
  func_0x0c3be628(param_1,0);
  sVar1 = AlexaResultType_ALEXA_ERROR_UNRECOGNIZABLE_SPEECH(param_2);
  func_0x0c3be5f2(param_1,0);
  func_0x0c3be5f2(param_1,1,0,(int)sVar1);
  if (param_2 == 2) {
    uVar2 = 0xff27e26f;
  }
  else {
    if (param_2 == 0) {
      uVar2 = 0xffff6c23;
    }
    else {
      if (param_2 == 1) {
        uVar2 = 0xffffc215;
        if (param_3 != 1) {
          uVar2 = 0xff262e36;
        }
        goto LAB_0c1f0664;
      }
      if (param_2 != 3) {
        return;
      }
      uVar2 = 0xff45b4ff;
    }
    if (param_3 != 1) {
      uVar2 = 0xff262e36;
    }
  }
LAB_0c1f0664:
  uVar2 = func_0x0c3c0f74(param_1,uVar2,1);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}


