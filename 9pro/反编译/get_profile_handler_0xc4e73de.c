// get_profile_handler @ 0xc4e73de  (thumb)

uint get_profile_handler(char param_1,sbyte param_2,sbyte param_3)

{
  return (int)(uint)(byte)(param_1 << param_2) >> param_3 & 0xff;
}


