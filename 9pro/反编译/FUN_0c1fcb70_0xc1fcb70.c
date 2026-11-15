//  @ 0xc1fcb70  (thumb)

int FUN_0c1fcb70(undefined4 param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = func_0x0c3be4e4();
  func_0x0c1bbaba(iVar2,2);
  func_0x0c1baf58(iVar2,0x11d,0x40);
  func_0x0c1c2f4a(iVar2,0);
  func_0x0c1c2f4a(iVar2,0,0x80000);
  func_0x0c1c2f2a(iVar2,0,0x50000);
  func_0x0c1c2faa(iVar2,0);
  FUN_0c1f0074(iVar2,0);
  if (param_3 != 0) {
    if (param_2 == 2) {
      func_0x0c1c2f2a(iVar2,8,0);
      func_0x0c3be588(iVar2,0x18);
      *(undefined2 *)(iVar2 + 0x74) = 0;
      *(undefined2 *)(iVar2 + 0x78) = 0x18;
      func_0x0c3be500(iVar2);
      func_0x0c1c2fda(iVar2,7,0x50000);
      uVar3 = 4;
    }
    else {
      func_0x0c1c2f2a(iVar2,3,0);
      func_0x0c3be588(iVar2,0x30);
      *(undefined2 *)(iVar2 + 0x74) = 0;
      *(undefined2 *)(iVar2 + 0x78) = 0x30;
      func_0x0c3be500(iVar2);
      func_0x0c1c2fda(iVar2,4,0x50000);
      uVar3 = 2;
    }
    func_0x0c1c309a(iVar2,uVar3,0x80000);
  }
  func_0x0c3be51a(iVar2,2);
  func_0x0c3be628(iVar2,0);
  sVar1 = AlexaResultType_ALEXA_ERROR_UNRECOGNIZABLE_SPEECH(param_2);
  func_0x0c3be5f2(iVar2,0);
  func_0x0c3be5f2(iVar2,1,0,(int)sVar1);
  func_0x0c459558(iVar2,2,2,1,1,0x32);
  if (param_3 != 0) {
    if (param_2 == 2) {
      func_0x0c1c2f4a(iVar2,0x19,0x80000);
      func_0x0c1c2f3a(iVar2,0xff27e26f,0x80000);
      uVar3 = 0xff27e26f;
    }
    else {
      if (param_2 == 3) {
        uVar3 = 0xff29b9ff;
        uVar4 = 0xff123646;
      }
      else if (param_2 == 1) {
        uVar3 = 0xffffc215;
        uVar4 = 0xff423512;
      }
      else {
        uVar3 = 0xfffd5f2b;
        uVar4 = 0xff3e1c0f;
      }
      if (param_4 != 1) {
        uVar3 = uVar4;
      }
    }
    uVar3 = func_0x0c3c0f74(iVar2,uVar3,1);
    *(undefined4 *)(iVar2 + 0x10) = uVar3;
  }
  func_0x0c1c304a(iVar2,0,0x60000);
  return iVar2;
}


