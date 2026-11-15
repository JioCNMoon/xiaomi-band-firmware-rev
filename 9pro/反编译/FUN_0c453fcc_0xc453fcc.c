//  @ 0xc453fcc  (thumb)

int FUN_0c453fcc(int param_1,int param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    param_1 = param_2;
    if (param_2 == 0) {
      param_1 = func_0x0c1debbc();
      func_0x0c1c2e8a(param_1,100,0x14,0);
      func_0x0c1c308a(param_1,*(undefined1 *)((int)param_3 + 0x1a),0);
      func_0x0c1baf58(param_1,(int)*(short *)(param_3 + 4),(int)*(short *)((int)param_3 + 0x12));
      func_0x0c1b913a(param_1,0x130);
      func_0x0c1bafe2(param_1,*(undefined1 *)(param_3 + 5),(int)*(short *)((int)param_3 + 0x16),
                      (int)*(short *)(param_3 + 6));
      func_0x0c1e44d8(param_1,3);
      if (param_1 == 0) {
        func_0x0c06b0e8(3,0x2c77cfd8,0x2c6923b3,0x2c77e3ea);
        return 0;
      }
    }
    func_0x0c1e3e08(param_1,*param_3);
  }
  return param_1;
}


