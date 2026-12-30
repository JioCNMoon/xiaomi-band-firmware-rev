// widget_enable @ 0xc0e9d48  (thumb)

void widget_enable(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [32];
  
  func_0x0c068350(auStack_30,0x20,0x2c6419b5,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],
                  param_2[5]);
  iVar1 = func_0x0c417d3a(param_1,auStack_30);
  if (iVar1 == 0) {
    func_0x0c41d788();
    uVar2 = func_0x0c3451e0(param_2);
    uVar3 = 6;
    uVar4 = 0x2c641fee;
  }
  else {
    uVar2 = func_0x0c3451e0(param_2);
    uVar3 = 3;
    uVar4 = 0x2c641fd2;
  }
  func_0x0c06b0e8(uVar3,uVar4,0x2c7439c5,0x2c6462b1,param_1,uVar2);
  return;
}


